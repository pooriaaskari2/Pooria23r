#include <stdio.h>

int main() {

    char firstname[35], lastname[35];
    int mojoodi = 0;
    int pin = 1234;
    int isActive = 0;

    int tarakonesh[10];
    int tedad_trakonesh=0;

    int entekhab;
    int enteredPin;
    int attempts = 0;


    while (attempts < 3) {
        printf("Enter pin: ");
        scanf("%d", &enteredPin);

        if (enteredPin == pin) {
            break;
        } else {
            attempts++;
            printf("pin eshtebah!\n");
        }
    }

    if (attempts == 3) {
        printf("talash bishtar az had mojaz.\n");
        return 0;
    }

 
    while (1) {

        printf(" ATM menu \n");
        printf("1. create account\n");
        printf("2.Deposit\n");
        printf("3. Withdraw\n");
        printf("4.show balance\n");
        printf("5. show tarakonesh\n");
        printf("6.Change pin\n");
        printf("7. Exit\n");
        printf("Enter entekhab: ");
        scanf("%d", &entekhab);

        switch (entekhab) {

            case 1: 
                if (isActive == 1) {
                    printf("hesab vojood darad.\n");
                } else {
                    printf("Enter firstname: ");
                    scanf("%s", firstname);

                    printf("Enter lastname: ");
                    scanf("%s",lastname);

                    printf("Enter mojoodi avalie: ");
                    scanf("%d", &mojoodi);

                    isActive = 1;
                    tedad_trakonesh = 0;

                    printf("hesab sakhte shod.\n");
                }
                break;

            case 2: { 
                int mablagh;

                if (isActive == 0) {
                    printf("hesab faali nadarid!\n");
                } else {
                    printf("Enter mablagh Deposit: ");
                    scanf("%d", &mablagh);

                    if (mablagh > 0) {
                        mojoodi += mablagh;

                        if (tedad_trakonesh < 10) {
                            tarakonesh[tedad_trakonesh] = mablagh;
                            tedad_trakonesh++;
                        }

                        printf("Deposit movafagh.\n");
                    } else {
                        printf("mablagh namoetabar!\n");
                    }
                }
                break;
            }

            case 3: {  
                int mablagh;

                if (isActive == 0) {
                    printf("hesab faali nadarid\n");
                } else {
                    printf("Enter Withdraw mablagh: ");
                    scanf("%d", &mablagh);

                    if (mablagh> 0 && mablagh <= mojoodi) {
                        mojoodi -= mablagh;

                        if (tedad_trakonesh < 10) {
                            tarakonesh[tedad_trakonesh] = -mablagh;
                            tedad_trakonesh++;
                        }

                        printf("Withdraw movafagh.\n");
                    } else {
                        printf(" mojoodi namoetabar ya na kafi\n");
                    }
                }
                break;
            }

            case 4:   
                if (isActive == 0) {
                    printf("hesab faali nadarid\n");
                } else {
                    printf("mojoodi feeli: %d\n", mojoodi);
                }
                break;

            case 5: { 
                int i;

                if (tedad_trakonesh == 0) {
                    printf("tarakoneshi nadarid.\n");
                } else {
                    printf("tarakonesh gozashte:\n");
                    for (i = 0; i < tedad_trakonesh; i++) {
                        printf("%d\n", tarakonesh[i]);
                    }
                }
                break;
            }

            case 6: { 
                int Pin_ghadimi, Pin_jadid;

                printf("Enter pin feeli: ");
                scanf("%d", &Pin_ghadimi);
                if (Pin_ghadimi == pin) {
                    printf("Enter pin jadid: ");
                    scanf("%d", &Pin_jadid);
                    pin =Pin_jadid;
                    printf("pin ba movafaghiat taghir yaft.\n");
                } else {
                    printf("pin eshtebah!\n");
                }
                break;
            }

            case 7: 
                printf(" be omide didar\n");
                return 0;

            default:
                printf("entekhab namoetabar!\n");
        }
    }
}