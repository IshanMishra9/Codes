#include <stdio.h>
#include <string.h>

void signup(int age) {
    
    char name[20], password[50];
    char preassigned_password[50];
    printf("Your password is (your name+ age)\n");
    printf("Enter your first name: ");
    scanf("%s", name);
    sprintf(preassigned_password, "%s%d", name, age);
    printf("Enter password: ");
    scanf("%s", password);
    if (strcmp(password, preassigned_password) == 0) {
        printf("You have logged in\n\n");
    } else {
        printf("Incorrect password");
    }
}
 void party() {
    int i;
    char parties[5][5] = {"BJP", "AAP", "INC", "BSP", "TMC"};
    char party[10];
    printf("Choose your party: \n");
    printf("Parties:- \n");
    for (i = 0; i < 5; i++) {
        printf("%s\n", parties[i]);
    }
    scanf("%s", party);
    printf("Winner is BJP");


    
 }
int main() {
      int age;
      char name, password;
      printf("Enter your age: ");
      scanf("%d", &age);
      if (age >= 18) {
        printf("You are eligible for voting\n\n");
        signup(age);
        party();
      } else {
        printf("You are not eligible for voting");
      }
    
    return 0;
}
