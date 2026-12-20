#include <stdio.h>
int calculateTotal(int *pointer, int size);
int deposit(int curr, int deposited);
int withdraw(int curr, int withdrawal);
int processTransaction(int curr, int amount, int (*operation)(int, int));
int main(){
	int i,j;
	int total_branch1 = 0, total_branch2=0;
	int balance[] = {15000, 25000, 18000, 32000, 12000};
	int *p = &balance[2];
	printf("value in balance at index-3 : %d\n", *p);
	printf("Memory address in balance at index-3 : %p\n", (void*)p);
	*p = 20000;
	printf("\nUpdated value in balance at index-3 : %d\n", *p);
	printf("Updated Memory address in balance at index-3 : %p\n\n", (void*)p);
	int transaction[2][3] = {
		{120000, 150000, 180000},
		{200000, 170000, 220000}
	};
	int (*ptr)[3] = transaction;
		for(j=0; j<3; j++) {
    	printf("Value in row-1: %d\n", (*ptr)[j]);
    	printf("Memory Address in row-1: %p\n", (void *)&(*ptr)[j]);

    	total_branch1 += (*ptr)[j];
		}

		printf("Total transactions of Branch-1: %d\n", total_branch1);

		printf("\n");

		for(j = 0; j < 3; j++) {
    	printf("Value in row-2: %d\n", (*(ptr+1))[j]);
    	printf("Memory Address in row-2: %p\n", (void *)&(*(ptr+1))[j]);

    	total_branch2 += (*(ptr+1))[j];
	}
	
	printf("Total transactions of Branch-2: %d\n", total_branch2);

	int branch1[3] = {15000, 23000, 32000};
	int branch2[4] = {12000, 21000, 27000, 35000};
	
	int *accounts[2] = {branch1, branch2};

	for(i = 0; i < 3; i++) {
    	printf("\nValue: %d", accounts[0][i]);
    	printf("\nAddress: %p", (void *)&accounts[0][i]);
	}

	for(i = 0; i < 4; i++) {
    	printf("\nValue: %d", accounts[1][i]);
    	printf("\nAddress: %p", (void *)&accounts[1][i]);
	}
	
	printf("\n\n=========CalculateTotal========\n");
	
	int total1 = calculateTotal(accounts[0], 3);
	int total2 = calculateTotal(accounts[1], 4);

    printf("\n\nTotal balance of Branch-1 = %d", total1);
    printf("\nTotal balance of Branch-2 = %d", total2);
    
    int (*operation)(int,int);
    printf("\n\n======Deposit======\n");
    operation = deposit;
    int updated1 = operation(branch1[0], 5000);
    printf("Updated price in branch1 index1 after deposit is %d", updated1);
    printf("\n\n======Withdraw======\n");
    operation = withdraw;
    int updated2 = operation(branch2[1], 8000);
    printf("Updated price in branch2 index1 after withdraw is %d", updated2);
    
    printf("\n\n=======processTransaction=======\n");
    int result = processTransaction(branch2[1],9000,deposit);
    printf("New amount in branch2 index-1 is %d", result);
    int result2 = processTransaction(branch2[2], 5000, withdraw);
	printf("\nAfter Withdrawal: %d", result2);
}

int calculateTotal(int *pointer, int size){
	int total = 0;

    for(int i = 0; i < size; i++) {
        total += *(pointer+i);
    }

    return total;
}
int deposit(int curr, int deposited){
	int final = curr + deposited;
	return final;
}
int withdraw(int curr, int withdrawal){
	int final = curr - withdrawal;
	return final;
}
int processTransaction(int curr, int amount, int (*operation)(int, int)) {

    int result = operation(curr, amount);

    return result;
}






