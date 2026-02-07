#include <stdio.h>
int main () 
{
    int age = 0;
    int temp = 0;
 
 printf("Enter your age");
 scanf("%d", &age);


    printf("Enter your temperatureE (in Celsius): ");
    scanf("%d", &temp);

    if (temp < 35)
    { 
        printf("You might have cold\n"

            "SUGGESTED PRESCRIPTION:\n" 
            "-----------------------\n"

            "1. Antihistamines and decongestants: Phenylephrine, Chlorpheniramine & Fexofenadine\n"
            "2. Expectorants and antitussives: Guaifenesin & Dextromethorphan\n"
            "3. Pain relief medications: Paracetamol, Ibuprofen & Aspirin\n");
        }
            
            else if (temp >= 35 && temp < 99)
            {
                printf("Normal body temperature, YOU ARE FINE!!\n");
            }
            else 
            {
                printf("You have fever\n"
                       
                       "SUGGESTED PRESCRIPTION\n"
                       "----------------------\n"

                       "Paracetamol\n"
                       "Antibiotics: Azithromyci/Cephalexin\n"
                       "NSAIDs: Ibuprofin or Aspirin\n");
            }
            getchar();
            getchar();

            return 0;
        

        }