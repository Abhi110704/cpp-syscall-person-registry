// Roll No.: MT26009
// Name: Abhiyanshu Anand

extern "C" long syscall3(long number, long arg1, long arg2, long arg3);

extern "C" long syscall6(long number, long arg1, long arg2, long arg3,
                         long arg4, long arg5, long arg6);

const int MAX_PERSONS = 1000;

class IO {
public:
    void output(const char* text) {
        long length = 0;

        while (text[length] != '\0') {
            length++;
        }

        syscall3(1, 1, (long)text, length);
    }

    long input(char* buffer, long size) {
        if (size <= 0) {
            return 0;
        }

        long i = 0;
        char ch;

        while (true) {
            long bytes = syscall3(0, 0, (long)&ch, 1);

            if (bytes <= 0) {
                break;
            }

            if (ch == '\n') {
                break;
            }

            if (i < size - 1) {
                buffer[i] = ch;
                i++;
            }
        }

        buffer[i] = '\0';

        return i;
    }

    bool isValidNumber(const char* buffer, long size) {
        if (size == 0) {
            return false;
        }

        for (long i = 0; i < size; i++) {
            if (buffer[i] < '0' || buffer[i] > '9') {
                return false;
            }
        }

        return true;
    }

    int stringToInt(const char* buffer, long size) {
        int number = 0;

        for (long i = 0; i < size; i++) {
            number = number * 10 + (buffer[i] - '0');
        }

        return number;
    }

    void outputInt(int number) {
        char buffer[20];
        int i = 0;

        if (number == 0) {
            buffer[i++] = '0';
        } else {
            while (number > 0) {
                buffer[i++] = '0' + (number % 10);
                number /= 10;
            }
        }

        for (int j = i - 1; j >= 0; j--) {
            syscall3(1, 1, (long)&buffer[j], 1);
        }
    }
};

class Person {
private:
    char name[100];
    int age;

public:
    void read(IO& io) {
        io.output("Enter your name: ");
        io.input(name, 100);

        io.output("Enter your age: ");

        char ageBuffer[20];
        long bytes = io.input(ageBuffer, 20);

        while (!io.isValidNumber(ageBuffer, bytes)) {
            io.output("Invalid age. Enter digits only: ");
            bytes = io.input(ageBuffer, 20);
        }

        age = 0;

        for (long i = 0; i < bytes; i++) {
            age = age * 10 + (ageBuffer[i] - '0');
        }
    }

    void display(IO& io) {
        io.output("Name: ");
        io.output(name);
        io.output("\nAge: ");
        io.outputInt(age);
        io.output("\n");
    }
};

int main() {
    IO io;

    io.output("Enter Number of Persons: ");

    char numberBuffer[20];
    long numberLength = io.input(numberBuffer, 20);

    while (!io.isValidNumber(numberBuffer, numberLength)) {
        io.output("Invalid Number. Enter digits only: ");
        numberLength = io.input(numberBuffer, 20);
    }

    int number = io.stringToInt(numberBuffer, numberLength);

    while (number <= 0 || number > MAX_PERSONS) {
        if (number <= 0) {
            io.output("Number must be greater than 0. Enter again: ");
        } else {
            io.output("Maximum number of persons is 1000. Enter again: ");
        }

        numberLength = io.input(numberBuffer, 20);

        while (!io.isValidNumber(numberBuffer, numberLength)) {
            io.output("Invalid Number. Enter digits only: ");
            numberLength = io.input(numberBuffer, 20);
        }

        number = io.stringToInt(numberBuffer, numberLength);
    }

    long memorySize = (long)number * sizeof(Person);

    long memory = syscall6(
        9,
        0,
        memorySize,
        3,
        34,
        -1,
        0
    );

    if (memory < 0) {
        io.output("Memory allocation failed.\n");
        return 0;
    }

    Person* people = (Person*)memory;

    for (int i = 0; i < number; i++) {
        io.output("\nPerson ");
        io.outputInt(i + 1);
        io.output(":\n");
        people[i].read(io);
    }

    io.output("\n--- Current Details ---\n");

    for (int i = 0; i < number; i++) {
        io.output("\nPerson ");
        io.outputInt(i + 1);
        io.output(":\n");
        people[i].display(io);
    }

    char answer[10];

    io.output("\nDo you want to change the number of persons? (y/n): ");

    long answerLength = io.input(answer, 10);

    while (
        answerLength != 1 ||
        (answer[0] != 'y' &&
         answer[0] != 'Y' &&
         answer[0] != 'n' &&
         answer[0] != 'N')
    ) {
        io.output("Invalid Input. Enter y or n: ");
        answerLength = io.input(answer, 10);
    }

    if (answer[0] == 'y' || answer[0] == 'Y') {
        io.output("Enter new Number of Persons: ");

        long newNumberLength = io.input(numberBuffer, 20);

        while (!io.isValidNumber(numberBuffer, newNumberLength)) {
            io.output("Invalid Number. Enter digits only: ");
            newNumberLength = io.input(numberBuffer, 20);
        }

        int newNumber = io.stringToInt(numberBuffer, newNumberLength);

        while (newNumber <= 0 || newNumber > MAX_PERSONS) {
            if (newNumber <= 0) {
                io.output("Number must be greater than 0. Enter again: ");
            } else {
                io.output("Maximum number of persons is 1000. Enter again: ");
            }

            newNumberLength = io.input(numberBuffer, 20);

            while (!io.isValidNumber(numberBuffer, newNumberLength)) {
                io.output("Invalid Number. Enter digits only: ");
                newNumberLength = io.input(numberBuffer, 20);
            }

            newNumber = io.stringToInt(numberBuffer, newNumberLength);
        }

        long newMemorySize = (long)newNumber * sizeof(Person);

        long newMemory = syscall6(
            9,
            0,
            newMemorySize,
            3,
            34,
            -1,
            0
        );

        if (newMemory < 0) {
            io.output("Memory allocation failed.\n");
            syscall3(11, memory, memorySize, 0);
            return 0;
        }

        Person* newPeople = (Person*)newMemory;

        int copyCount = number;

        if (newNumber < copyCount) {
            copyCount = newNumber;
        }

        for (int i = 0; i < copyCount; i++) {
            newPeople[i] = people[i];
        }

        if (newNumber > number) {
            for (int i = number; i < newNumber; i++) {
                io.output("\nPerson ");
                io.outputInt(i + 1);
                io.output(":\n");
                newPeople[i].read(io);
            }
        }

        syscall3(11, memory, memorySize, 0);

        people = newPeople;
        number = newNumber;
        memory = newMemory;
        memorySize = newMemorySize;

        io.output("\n--- Updated Details ---\n");

        for (int i = 0; i < number; i++) {
            io.output("\nPerson ");
            io.outputInt(i + 1);
            io.output(":\n");
            people[i].display(io);
        }
    }

    syscall3(11, memory, memorySize, 0);

    return 0;
}