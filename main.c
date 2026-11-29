
#include <stdio.h>

int main() {

    char nom[50];
    float n1, n2, n3, moyenne;

    printf("Donner ton nom : ");
    scanf("%49s", nom);

    printf("Donner 3 notes : ");
    scanf("%f %f %f", &n1, &n2, &n3);

    moyenne = (n1 + n2 + n3) / 3;

    printf("Nom : %s\n", nom);
    printf("Moyenne = %.2f\n", moyenne);

    if (moyenne < 0 || moyenne > 20)
    {
        printf("Moyenne invalide\n");
    }
    else if (moyenne == 20)
    {
        printf("Parfait\n");
    }
    else if (moyenne >= 18)
    {
        printf("Excellent\n");
    }
    else if (moyenne >= 17)
    {
        printf("Tres Bien\n");
    }
    else if (moyenne >= 14)
    {
        printf("Bien\n");
    }
    else if (moyenne >= 12)
    {
        printf("Assez Bien\n");
    }
    else if (moyenne >= 10)
    {
        printf("Passable\n");
    }
    else
    {
        printf("Non admis\n");
    }

    return 0;
}
