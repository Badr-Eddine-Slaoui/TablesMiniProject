#include <stdio.h>

void saisie(float arr[],int n){
    for(int i = 0; i<n; i++){
        printf("Enter la note num %d : ",i+1);
        scanf("%f", &arr[i]);
    }
}

void afficher(float arr[],int n){
    for(int i = 0; i<n; i++){
        printf("La note num %d : %.2f\n",i+1, arr[i]);
    }
}

void moyenne(float arr[],int n){
    float s = 0;
    for(int i= 0; i<n; i++){
        s += arr[i];
    }

    printf("Le moyenne est : %.2f\n",s/n);
}

void max(float arr[],int n){
    float max = arr[0];
    for(int i = 1; i<n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    printf("Le max est : %.2f\n", max);
}

void min(float arr[],int n){
    float min = arr[0];
    for(int i = 1; i<n; i++){
        if(arr[i] < min){
            min = arr[i];
        }
    }

    printf("Le min est : %.2f\n", min);
}

int main(void) {
    int n;
    printf("Entrer le nombre des notes: ");
    scanf("%d",&n);
    float notes[n];

    saisie(notes, n);
    afficher(notes, n);
    moyenne(notes, n);
    max(notes, n);
    min(notes, n);

}
