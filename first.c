#include <stdio.h>

int main() {
    int deptChoice, specChoice;

    printf("===== University Course and Specialization Selection =====\n\n");

    // Step 1: Choose Department
    printf("Choose Department:\n");
    printf("1. Engineering\n");
    printf("2. Medicine\n");
    printf("Enter your choice: ");
    scanf("%d", &deptChoice);

    if (deptChoice == 1) {
        // Engineering Department
        printf("\nYou selected Engineering Department.\n");
        printf("Available Specializations:\n");
        printf("1. Computer Science\n");
        printf("2. Electrical Engineering\n");
        printf("3. Mechanical Engineering\n");
        printf("Enter your choice: ");
        scanf("%d", &specChoice);

        switch (specChoice) {
            case 1:
                printf("\nYou selected Computer Science.\n");
                printf("Subjects:\n");
                printf("- Data Structures\n");
                printf("- Algorithms\n");
                printf("- Operating Systems\n");
                printf("- Computer Networks\n");
                break;
            case 2:
                printf("\nYou selected Electrical Engineering.\n");
                printf("Subjects:\n");
                printf("- Circuit Analysis\n");
                printf("- Power Systems\n");
                printf("- Digital Logic Design\n");
                printf("- Control Systems\n");
                break;
            case 3:
                printf("\nYou selected Mechanical Engineering.\n");
                printf("Subjects:\n");
                printf("- Thermodynamics\n");
                printf("- Fluid Mechanics\n");
                printf("- Machine Design\n");
                printf("- Manufacturing Processes\n");
                break;
            default:
                printf("\nInvalid Specialization Choice!\n");
        }

    } else if (deptChoice == 2) {
        // Medicine Department
        printf("\nYou selected Medicine Department.\n");
        printf("Available Specializations:\n");
        printf("1. General Medicine\n");
        printf("2. Dentistry\n");
        printf("3. Nursing\n");
        printf("Enter your choice: ");
        scanf("%d", &specChoice);

        switch (specChoice) {
            case 1:
                printf("\nYou selected General Medicine.\n");
                printf("Subjects:\n");
                printf("- Anatomy\n");
                printf("- Physiology\n");
                printf("- Pathology\n");
                printf("- Pharmacology\n");
                break;
            case 2:
                printf("\nYou selected Dentistry.\n");
                printf("Subjects:\n");
                printf("- Oral Anatomy\n");
                printf("- Dental Materials\n");
                printf("- Prosthodontics\n");
                printf("- Orthodontics\n");
                break;
            case 3:
                printf("\nYou selected Nursing.\n");
                printf("Subjects:\n");
                printf("- Nursing Fundamentals\n");
                printf("- Microbiology\n");
                printf("- Community Health\n");
                printf("- Pediatric Nursing\n");
                break;
            default:
                printf("\nInvalid Specialization Choice!\n");
        }

    } else {
        printf("\nInvalid Department Choice!\n");
    }

    printf("\n===== Thank you for using the system! =====\n");
    return 0;
}
