#define SIZE 4
#include <stdio.h>

int maxValueInArray(int *arr)
{
    int maxValue = *arr;

    for (int i = 0; i < SIZE; i++)
    {
        if (maxValue < arr[i])
        {
            maxValue = arr[i];
        }
    }
    return maxValue;
}
int sumArray(int *arr)
{
    int sum = 0;
    for (int i = 0; i < SIZE; i++)
    {
        sum += arr[i];
    }
    return sum;
}

int avarageValueInArray(int *arr)
{
    // я так думаю то ліпше замінити sumArray(grades) / SIZE
    int minValue = *arr;
    int maxValue = *arr;
    for (int i = 0; i < SIZE; i++)
    {
        if (minValue > arr[i])
        {
            minValue = arr[i];
        }
        if (maxValue < arr[i])
        {
            maxValue = arr[i];
        }
    }
    int avarage = (maxValue + minValue) / 2;
    int maxToAvarage = maxValue;
    int minToAvarage = minValue;
    for (int i = 0; i < SIZE; i++)
    {
        int data = arr[i];
        if (avarage == data)
        {
            return avarage;
        }
        if (avarage > data && data > minToAvarage)
        {
            minToAvarage = data;
        }
        if (avarage < data && data < maxToAvarage)
        {
            maxToAvarage = data;
        }
    }
    //printf("%d, %d", minToAvarage, maxToAvarage);
    if(( maxToAvarage - avarage)<(avarage-minToAvarage)){
        return maxToAvarage;

    }
    else{
        return minToAvarage;
    }
}
int main()
{

    int grades[SIZE] = {85, 75, 90, 79};
    int maxGrade = maxValueInArray(grades);
    printf("MAX value: %d \n", maxGrade);
    int avarageGrades = sumArray(grades) / SIZE;
    printf("avarage Grades value: %d\n", avarageGrades);
    int avarageValue = avarageValueInArray(grades);
    printf("Closest to avarrage value: %d", avarageValue);
}