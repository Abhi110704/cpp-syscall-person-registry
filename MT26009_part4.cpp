// Roll No.: MT26009
// Name: Abhiyanshu Anand

extern "C" long syscall3(long number, long arg1, long arg2, long arg3);

extern "C" long syscall6(long number, long arg1, long arg2, long arg3,
                         long arg4, long arg5, long arg6);

class IO{
public:
        void output(const char* text){
                long length = 0;

                while (text[length] != '\0'){
                        length++;
                }

                syscall3(1, 1, (long)text, length);
        }

        long input(char* buffer, long size){
                if (size <= 0){
                        return 0;
                }

                long i = 0;
                char ch;

                while (i < size - 1){
                        long bytes = syscall3(0, 0, (long)&ch, 1);

                        if (bytes <= 0){
                                break;
                        }

                        if (ch == '\n'){
                                break;
                        }

                        buffer[i] = ch;
                        i++;
                }

                buffer[i] = '\0';

                return i;
        }

        bool isValidNumber(const char* buffer, long size){
                if (size == 0){
                        return false;
                }

                for (long i = 0; i < size; i++){
                        if (buffer[i] < '0' || buffer[i] > '9'){
                                return false;
                        }
                }

                return true;
        }
};

class Person{
private:
        char name[100];
        int age;

public:
        void read(IO& io){
                io.output("Enter your name: ");
                io.input(name, 100);

                io.output("Enter your age: ");

                char ageBuffer[20];
                long bytes = io.input(ageBuffer, 20);

                while (!io.isValidNumber(ageBuffer, bytes)){
                        io.output("Invalid age. Enter digits only: ");
                        bytes = io.input(ageBuffer, 20);
                }

                age = 0;

                for (long i = 0; i < bytes; i++){
                        age = age * 10 + (ageBuffer[i] - '0');
                }
        }

        void display(IO& io){
                io.output("Name: ");
                io.output(name);
                io.output("\n");

                io.output("Age: ");

                char ageBuffer[20];
                int temp = age;
                int i = 0;

                if (temp == 0){
                        ageBuffer[i++] = '0';
                }
                else{
                        while (temp > 0){
                                ageBuffer[i++] = '0' + (temp % 10);
                                temp /= 10;
                        }
                }

                for (int j = i - 1; j >= 0; j--){
                        syscall3(1, 1, (long)&ageBuffer[j], 1);
                }

                io.output("\n");
        }
};

int main(){
        IO io;

        io.output("Enter Number of Persons: ");

        char numberBuffer[20];
        long numberLength = io.input(numberBuffer, 20);

        while (!io.isValidNumber(numberBuffer, numberLength)){
                io.output("Invalid Number. Enter digits only: ");
                numberLength = io.input(numberBuffer, 20);
        }

        int number = 0;

        for (long i = 0; i < numberLength; i++){
                number = number * 10 + (numberBuffer[i] - '0');
        }

        if (number <= 0){
                io.output("Number of persons must be greater than 0.\n");
                return 0;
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

        if (memory < 0){
                io.output("Memory allocation failed.\n");
                return 0;
        }

        Person* people = (Person*)memory;

        for (int i = 0; i < number; i++){
                io.output("\nPerson ");

                char indexBuffer[20];
                int index = i + 1;
                int indexLength = 0;

                while (index > 0){
                        indexBuffer[indexLength++] =
                                '0' + (index % 10);
                        index /= 10;
                }

                for (int j = indexLength - 1; j >= 0; j--){
                        syscall3(1, 1, (long)&indexBuffer[j], 1);
                }

                io.output(":\n");

                people[i].read(io);
        }

        io.output("\n--- Details ---\n");

        for (int i = 0; i < number; i++){
                io.output("\nPerson ");

                char indexBuffer[20];
                int index = i + 1;
                int indexLength = 0;

                while (index > 0){
                        indexBuffer[indexLength++] =
                                '0' + (index % 10);
                        index /= 10;
                }

                for (int j = indexLength - 1; j >= 0; j--){
                        syscall3(1, 1, (long)&indexBuffer[j], 1);
                }

                io.output(":\n");

                people[i].display(io);
        }

        syscall3(11, memory, memorySize, 0);

        return 0;
}