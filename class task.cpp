#include<stdio.h>

int main(){
    int dep;
    int courses;
    int specialization;
    
    printf("Choose your department :");
    printf("\n1. Engineering ");
    printf("\n2. Medical\n");
    scanf("%d",&dep);
    
    switch(dep){
        case 1:
            printf("\nYour chosen department is Engineering.");
            printf("\nChoose your specialization :");
            printf("\n1. Computer Science \n2. Mechanical Engineering\n");
            scanf("%d", &specialization);
            
            switch(specialization){
                case 1:
                    printf("\nYour choosing Specialization is Computer Science.");
                    printf("\nChoose your courses :");
                    printf("\n1. Programming Fundamental \n2. ICT\n ");
                    scanf("%d", &courses);
                    
                    switch(courses){
                        case 1:
                            printf("\nYour Chosen course is Programming Fundamental");
                            break;
                            
                        case 2:
                            printf("\nYour Chosen course is ICT");
                            break;
                            
                        default:
                            printf("\nInvalid Input");
                            break;
                    }
                    break;
                    
                case 2:
                    printf("\nYour choosing Specialization is Mechanical Engineering.");
                    printf("\nChoose your courses :");
                    printf("\n1. Mechanics \n2. Physics ");
                    scanf("%d", &courses);
                    
                    switch(courses){
                        case 1:
                            printf("\nYour Chosen course is Mechanics");
                            break;
                            
                        case 2:
                            printf("\nYour Chosen course is Physics");
                            break;
                            
                        default:
                            printf("\nInvalid Input");
                            break;
                    }
                    break;  
                    
                default:
                    printf("\nInvalid Input");
                    break;
            }
            break; 
            
        case 2:
            printf("\nYour chosen department is Medical.");
            printf("\nChoose your specialization :");
            printf("\n1. MBBS  \n2. BDS\n");
            scanf("%d", &specialization);
            
            switch(specialization){
                case 1:
                    printf("\nYour choosing Specialization is MBBS.");
                    printf("\nChoose your courses :");
                    printf("\n1. Chemistry  \n2. Bio \n");
                    scanf("%d", &courses);
                    
                    switch(courses){
                        case 1:
                            printf("\nYour Chosen course is Chemistry.");
                            break;
                            
                        case 2:
                            printf("\nYour Chosen course is Bio.");
                            break;
                            
                        default:
                            printf("\nInvalid Input");
                            break;
                    }
                    break; 
                    
                case 2:
                    printf("\nYour choosing Specialization is BDS.");
                    printf("\nChoose your courses :");
                    printf("\n1. Dental Specialist.  \n2. Physics ");
                    scanf("%d", &courses);
                    
                    switch(courses){
                        case 1:
                            printf("\nYour Chosen course is Dental Specialist.");
                            break;
                            
                        case 2:
                            printf("\nYour Chosen course is Physics");
                            break;
                            
                        default:
                            printf("\nInvalid Input");
                            break;
                    }
                    break; 
                    
                default:
                    printf("\nInvalid Input");
                    break;
            }
            break;  
            
        default:
            printf("\nInvalid Input");
            break;
    }

    return 0;
}
