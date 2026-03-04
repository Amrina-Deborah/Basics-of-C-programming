#include <stdio.h>
int main()
{
//1
    int subject1, subject2, subject3, total;
    printf("Enter marks for three subjects:");
    scanf("%d %d %d", &subject1, &subject2, &subject3);
    total = subject1+subject2+subject3;
    printf("The total marks are: %d\n", total);
//2
     int previous_reading, current_reading, units_consumed;
     printf("Enter previous reading:");
     scanf("%d", &previous_reading);
     printf("\nEnter current reading:");
     scanf("%d", &current_reading);
     units_consumed=current_reading-previous_reading;
     printf("Units Consumed: %d\n", units_consumed);
//3  
     float length, breadth, area;
     printf("Enter length of park:");
     printf("Enter breadth of park:");
     scanf("%f", &length);
     scanf("%f", &breadth);
     area = length * breadth;
     printf("Area of park: %.2f square units\n", area);
//4
    float morning_temp, afternoon_temp, evening_temp, average_temp;
    printf("Enter morning temp:");
    scanf("%f", &morning_temp);
    printf("\nEnter afternoon temp:");
    scanf("%f", &afternoon_temp);
    printf("\nEnter evening temp:");
    scanf("%f", &evening_temp);
    average_temp=(morning_temp+afternoon_temp+evening_temp)/3.0;
    printf("The AVerage Temperature is: %.2f\n", average_temp);
//5
    float minutes, hours;
    printf("Enter movie duration in minutes:");
    scanf("%f", &minutes);
    hours = minutes / 60.0;
    printf("\nDuration in hours: %.2f", hours);
//6
    float price, discount_percentage, discount_amount;
    printf("Enter product price:");
    scanf("%f", &price);
    printf("\nEnter discount percentage:");
    scanf("%f", &discount_percentage);
    discount_amount = (price*discount_percentage)/100.0;
    printf("\nThe discount amount is: %.2f", discount_amount);
//7
    int hours, minutes, seconds;
    printf("Enter time duration in hours:");
    scanf("%d", &hours);
    printf("\nEnter time duration in minutes:");
    scanf("%d", &minutes);
    seconds=(hours*3600.0)+(minutes*60.0);
    printf("\nThe time in seconds is: %d", seconds);
//8
    int number_of_girls, number_of_boys;
    printf("Enter the number of girls:");
    printf("\nEnter number of boys:");
    scanf("%d", &number_of_girls);
    scanf("%d", &number_of_boys);
    int total_students=number_of_girls+number_of_boys;
    printf("\nTotal strength: %d", total_students);
//9
    float obtained_marks, maximum_marks, percentage;
    printf("Enter marks obtained:");
    scanf("%f", &obtained_marks);
    printf("\nEnter maximum marks:");
    scanf("%f", &maximum_marks);
    percentage=(obtained_marks/maximum_marks)*100;
    printf("\nPercentage: %.2f", percentage);
//10
    double weight1 = 65.5;
    double weight2 = 80.2;
    double temp;
    printf("\nOriginal weights:");
    printf("\nWeight of 1st box: %.1lf kg", weight1);
    printf("\nWeight of 2nd box: %.1lf kg", weight2);
    temp = weight1;
    weight1 = weight2;
    weight2 = temp;
    printf("\nWeights after swapping:");
    printf("\nWeight of 1st box: %.1lf kg", weight1);
    printf("\nWeight of 2nd box: %.1lf kg", weight2);
    
    return 0;

}