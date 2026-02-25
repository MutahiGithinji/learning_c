// C STUDY PROJECT (learning through coding exercises)

#include <stdio.h>
#include <math.h>
#include <string.h>

int denominator = 180;

	// print statement (output: printf())
void printStatement(){
	printf("Hello World!!");
}

	// basic data types
void basicDataTypes(){
	// declaring variables
	int num1;
	double num2;
	float num3;
	char char1;
	
	// initializing the varialbles
	num1 = 100;
	num2 = 200.123;
	num3 = 400.123f;
	char1 = 'S';
	
	// you can also initialize the variable during declaration
	char string[] = "Hello world!";
	
	// printing using the appropriate format specifiers
	printf("---------- VARIABLES ----------\n\n");
	printf("integer = %i\n", num1);
	printf("double = %lf\n", num2);
	printf("float = %f\n", num3);
	printf("character = %s\n", char1);
}

	// accepting data from user
void userInputs(){
	// initialize variable
	char name[10];
	
	printf("---------- ACCEPTING USER INPUT ----------\n\n");
	printf("Please enter employee's first name: ");
	
	// assign variable from input
	scanf("%s", &name);
	printf("Hello %s\n", name);
}

	// (a) arithmetic operators and type casting (a simple salary deduction calculator)
void netSalaryCalculator(){
	double gross_salary, tax_deduction, sha_deduction, net_salary;
	double tax_rate = (double) 16 / 100;
	double sha_rate = (double) 6 / 100;
	
	// get input from user
	printf("Please enter your gross salary : ");
	scanf("%lf", &gross_salary);
	
	// calculations
	printf("Gross salary : %lf\n", gross_salary);
	sha_deduction = gross_salary * sha_rate;
	printf("Sha deductions : %lf\n", sha_deduction);
	gross_salary -= sha_deduction; // *assignment operator*
	tax_deduction = gross_salary * tax_rate;
	printf("Tax deductions : %lf\n", tax_deduction);
	net_salary = gross_salary - tax_deduction;
	
	// print out result (net salary)
	printf("Your net salary is %.2lf \n", net_salary);
}

	// using the math library (<math.h>)
void projectileCalculator(){
	double initial_velocity, launch_angle, max_height, projectile_range, time_of_flight;
	const double GRAVITY = 9.81f;
	
	printf("Please enter your values in the following order,\n");
	printf("velocity(m/s), launch angle(in degrees) : ");
	scanf("%lf %lf", &initial_velocity, &launch_angle);
		
	// culculations
	// (a) maximum height
	max_height = (pow(initial_velocity,2)*pow(sin((double)((double)(launch_angle * M_PI))/180),2))/(2*GRAVITY);
	
	// (b) range of the projectile
	projectile_range = ((pow(initial_velocity,2))*(sin((double)(((double)(2 * launch_angle) * M_PI))/180)))/GRAVITY;
	
	// (c) time of flight
	time_of_flight = ((2*initial_velocity)*(sin((double)(((double)(launch_angle * M_PI))/180))))/GRAVITY;
	
	// print results
	printf("Maximum height reached : %.2lf meters\n", max_height);
	printf("Range of the projectile : %.2lf meters\n", projectile_range);
	printf("Time of flight is : %.2lf seconds\n", time_of_flight);
}

	// (b) comparison and logical operators (if, elif, loops, arrays(strings and integers))
void gradeResults(){
	int i, count, total_mark;
	double  average;
	char award[6];
	
	// get the number of subjects and assign to count
	printf("Please enter the number of subjects to be graded: ");
	scanf("%i", &count);
	
	// verify entry (if statement)
	if(count <= 0 ){
		printf("Invalid subject number. The number of subjects cannot be 0 or less than 0.");
		return;
	}
	
	// declare arrays
	char subjects[count][10];
	int mark[count];
	
	// initialize subject names and their marks in 2 seperate arrays (for loop)
	for (i = 0; i < count; i++){
		printf("Subject name : ");
		scanf("%s", &subjects[i]);
		printf("mark attained : ");
		scanf("%d", &mark[i]);
	}
	
	// calculate the average (while loop)
	i = 0;
	while(i < count){
		total_mark += mark[i];
		i++;
	}
	average = (double) total_mark / count;
	
	//print subjects with their marks (do/while loop)
	i = 0;
	printf("\n\n----- individual subjects -----\n\n");
	do{
		printf("%s :\t%i\n", subjects[i], mark[i]);
		i++;
	}while(i < count);
	
	// grading with if...else if...else statement (elif)
	if(average < 40){
		strcpy(award, "fail");
	}else if(average >= 40 && average < 70 ){
		strcpy(award, "pass");
	}else{
		strcpy(award,"distinction");
	}
	
	//print results
	printf("\n\n----- totals and average -----\n\n");
	printf("total mark :\t%i\n", total_mark);
	printf("average mark :\t%.2lf\n", average);
	printf("grade attained :\t%s/n", award);
}

int main(){
	// functions (help organisation code into readable, reusable, maintainable, and understandable blocks)
//	printStatement();
//	basicDataTypes();
//	userInputs();
//	netSalaryCalculator();
	projectileCalculator();
//	gradeResults();
	
	// ternminate program
	return 0;
}
