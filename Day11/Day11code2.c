#include <stdio.h>

int main() {
    float cp, sp;
    scanf("%f %f", &cp, &sp);
    if(sp > cp) {
        float profit = ((sp - cp) / cp) * 100;
        printf("Profit %.0f%%\n", profit);
    } else if(cp > sp) {
        float loss = ((cp - sp) / cp) * 100;
        printf("Loss %.0f%%\n", loss);
    } else {
        printf("No profit no loss\n");
    }
    return 0;
}
