#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct student
{
    unsigned int id;
    char fullName[100];
    double grade;
} Student;

typedef struct course
{
    char name[20];
    double avarageGrade;
    Student *students;
    int studentCount;
} Course;

typedef struct school
{
    char name[30];
    Course *course;
    int courseCount;
} School;

Student *createStudent()
{
    Student *newStudent = malloc(sizeof(Student));
    if (newStudent == NULL)
    {
        return NULL;
    }
    newStudent->id = rand() % 100000;
    printf("Enter your full name: ");
    scanf("%s", newStudent->fullName);
    newStudent->grade = rand() % 101;
    return newStudent;
}

Course *createCourse(int students)
{
    Student *studentsCourse = malloc(sizeof(Student) * students);
    Course *courseNew = malloc(sizeof(Course));
    if (studentsCourse == NULL || courseNew == NULL)
    {
        return NULL;
    }
    printf("Enter all name students: \n");

    double sumGrades = 0;
    for (int i = 0; i < students; i++)
    {
        Student *newStudent = createStudent();
        studentsCourse[i] = *newStudent;
        sumGrades += newStudent->grade;
        free(newStudent);
        printf("\n");
    }
    courseNew->students = studentsCourse;
    courseNew->studentCount = students;

    printf("Enter name course: ");
    scanf("%s", courseNew->name);
    printf("\n");

    courseNew->avarageGrade = students > 0 ? sumGrades / students : 0.0;

    return courseNew;
}

School *createSchool(int courses)
{
    Course *courseSchool = malloc(sizeof(Course) * courses);
    School *schoolNew = malloc(sizeof(School));
    if (courseSchool == NULL || schoolNew == NULL)
    {
        return NULL;
    }

    for (int i = 0; i < courses; i++)
    {
        int students = 0;
        printf("Enter students in course: ");
        scanf("%d", &students);
        printf("\n");

        Course *newCourse = createCourse(students);
        courseSchool[i] = *newCourse;
        free(newCourse);
        printf("\n");
    }
    schoolNew->course = courseSchool;
    schoolNew->courseCount = courses;

    printf("Enter name school: ");
    scanf("%s", schoolNew->name);
    printf("\n");
    return schoolNew;
}

void printCourseDetails(Course *course)
{
    printf("Course: %s, Average grade: %.2f\n", course->name, course->avarageGrade);
    printf("Students enrolled:\n");
    for (int i = 0; i < course->studentCount; i++)
    {
        printf("  ID: %u, Name: %s, Grade: %.1f\n",
               course->students[i].id, course->students[i].fullName, course->students[i].grade);
    }
}

void printSchoolDetails(School *school)
{
    printf("School: %s\n", school->name);
    for (int i = 0; i < school->courseCount; i++)
    {
        printCourseDetails(&school->course[i]);
        printf("\n");
    }
}

int ifStudentInCourse(int studentID, Course course)
{
    Student *students = course.students;
    int studentCount = course.studentCount;
    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == studentID)
        {
            return 1;
        }
    }
    return 0;
}

int ifStudentInSchool(int studentID, School *school)
{
    Course *courses = school->course;
    int courseCount = school->courseCount;
    for (int i = 0; i < courseCount; i++)
    {
        Course course = courses[i];
        if (ifStudentInCourse(studentID, course) == 1)
        {
            return 1;
        }
    }
    return 0;
}

void printStudentCourses(int studentID, School *school)
{
    printf("Courses for student ID %d:\n", studentID);
    int found = 0;
    for (int i = 0; i < school->courseCount; i++)
    {
        Course *course = &school->course[i];
        if (ifStudentInCourse(studentID, *course))
        {
            printf("  - %s\n", course->name);
            found = 1;
        }
    }
    if (!found)
    {
        printf("(student is not enrolled in any course)\n");
    }
}

void printFailedStudents(Course *course, double passingGrade)
{
    printf("Failed students in course %s:\n", course->name);
    for (int i = 0; i < course->studentCount; i++)
    {
        if (course->students[i].grade < passingGrade)
        {
            printf("  ID: %u, Name: %s, Grade: %.1f\n",
                   course->students[i].id, course->students[i].fullName, course->students[i].grade);
        }
    }
}

void printPassedStudents(Course *course, double passingGrade)
{
    printf("Passed students in course %s:\n", course->name);
    for (int i = 0; i < course->studentCount; i++)
    {
        if (course->students[i].grade >= passingGrade)
        {
            printf("  ID: %u, Name: %s, Grade: %.1f\n",
                   course->students[i].id, course->students[i].fullName, course->students[i].grade);
        }
    }
}

void printCoursesPassedAverage(School *school, double passingGrade)
{
    printf("Courses with passed average (>= %.1f):\n", passingGrade);
    for (int i = 0; i < school->courseCount; i++)
    {
        if (school->course[i].avarageGrade >= passingGrade)
        {
            printf("  %s (avg %.2f)\n", school->course[i].name, school->course[i].avarageGrade);
        }
    }
}

void printCoursesFailedAverage(School *school, double passingGrade)
{
    printf("Courses with failed average (< %.1f):\n", passingGrade);
    for (int i = 0; i < school->courseCount; i++)
    {
        if (school->course[i].avarageGrade < passingGrade)
        {
            printf("  %s (avg %.2f)\n", school->course[i].name, school->course[i].avarageGrade);
        }
    }
}

void printOverallAverage(School *school)
{
    if (school->courseCount == 0)
    {
        printf("No courses in school.\n");
        return;
    }
    double sum = 0;
    for (int i = 0; i < school->courseCount; i++)
    {
        sum += school->course[i].avarageGrade;
    }
    printf("Overall average across all courses: %.2f\n", sum / school->courseCount);
}

void printCourseWithHighestAverage(School *school)
{
    if (school->courseCount == 0)
    {
        printf("No courses in school.\n");
        return;
    }
    Course *best = &school->course[0];
    for (int i = 1; i < school->courseCount; i++)
    {
        if (school->course[i].avarageGrade > best->avarageGrade)
        {
            best = &school->course[i];
        }
    }
    printf("Course with highest average grade:\n");
    printCourseDetails(best);
}

void freeSchool(School *school)
{
    for (int i = 0; i < school->courseCount; i++)
    {
        free(school->course[i].students);
    }
    free(school->course);
    free(school);
}
int main()
{
    srand((unsigned int)time(NULL));

        // це перенеси в createSchool
    int numCourses = 0;
    printf("Enter number of courses: ");
    scanf("%d", &numCourses);
    printf("\n");

    School *myschool = createSchool(numCourses);
    if (myschool == NULL)
    {
        printf("Failed to create school.\n");
        return 1;
    }

    printf("\n========== SCHOOL DETAILS ==========\n");
    printSchoolDetails(myschool);

    double passingGrade = 60.0;

    printf("\n========== FAILED/PASSED PER COURSE ==========\n");
    for (int i = 0; i < myschool->courseCount; i++)
    {
        printFailedStudents(&myschool->course[i], passingGrade);
        printPassedStudents(&myschool->course[i], passingGrade);
        printf("\n");
    }

    printf("\n========== COURSES BY AVERAGE ==========\n");
    printCoursesPassedAverage(myschool, passingGrade);
    printCoursesFailedAverage(myschool, passingGrade);

    printf("\n========== OVERALL ==========\n");
    printOverallAverage(myschool);
    printCourseWithHighestAverage(myschool);

    if (myschool->courseCount > 0 && myschool->course[0].studentCount > 0)
    {
        int sampleId = myschool->course[0].students[0].id;
        printf("\n========== STUDENT COURSES ==========\n");
        printStudentCourses(sampleId, myschool);
    }

    freeSchool(myschool);
    return 0;
}