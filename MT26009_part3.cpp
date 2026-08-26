// Roll No.: MT26009
// Name: Abhiyanshu Anand

extern "C" long syscall3(long number, long arg1, long arg2, long arg3);
class IO{
public:
	void output(const char* text){
		long length=0;
		while (text[length]!='\0'){
			length++;
		}
		syscall3(1,1,(long)text, length);
}
	long input(char* buffer,long size){
		if(size<=0){
			return 0;
	}
	long i=0;
	char ch;
	while(i<size-1){
		long bytes = syscall3(0,0,(long)&ch,1);
		if (bytes<=0){
			break;
		}
		if (ch=='\n'){
			break;
		}
		buffer[i]=ch;
		i++;
	}
	buffer[i]='\0';
	return i;
	}
	bool isValidNumber(const char* buffer,long size){
		if (size == 0){
			return false;
		}
		for (long i = 0; i<size; i++){
			if (buffer[i]<'0' || buffer[i]>'9'){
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
		io.input(name,99);
		io.output("Enter your age: ");
		char ageBuffer[20];
		long bytes = io.input(ageBuffer,19);
		while (!io.isValidNumber(ageBuffer, bytes)){
			io.output("Invalid age. Enter digits only: ");
			bytes=io.input(ageBuffer,19);
		}
		age=0;
		for (long i=0;i< bytes;i++){
			age=age*10+(ageBuffer[i]-'0');
		}
	}
	void display(IO& io){
		io.output("Name: ");
		io.output(name);
		io.output("\n");

		io.output("Age: ");
		char ageBuffer[20];
		int temp=age;
		int i=0;
		if (temp == 0){
			ageBuffer[i++]='0';
		} else{
			while(temp>0){
				ageBuffer[i++]='0'+(temp % 10);
				temp /=10;
			}
		}
		for (int j=i-1; j>=0; j--){
			syscall3(1,1,(long)&ageBuffer[j],1);
		}
		io.output("\n");
	}
};
int main(){
	IO io;
	Person person;
	person.read(io);
	person.display(io);
	io.output("Is this info is correct? (y/n): ");
	char answer[10];
	long answerLength=io.input(answer,9);
	while (answerLength!=1 || (answer[0]!='y' && answer[0]!='Y' && answer[0]!='n' && answer[0]!='N')){
		io.output("Invalid Input. Enter y or n: ");
		answerLength=io.input(answer,9);
	}

	if (answer[0]=='y' || answer[0]=='Y'){
		io.output("Information Confirmed.\n");
}	else{
		io.output("Information Not Confirmed.\n");
}
	return 0;
}
