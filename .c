#include <stdio.h>
#include <string.h>

int main() {
    char command[20];
    int cough, chestPain, weightLoss, breathing, fatigue;
    int riskScore = 0;

    printf("=== Voice Activated Lung Cancer Detection System (Simulation) ===\n");
    printf("Say 'start' to begin: ");
    scanf("%s", command);

    // Simulating voice activation
    if (strcmp(command, "start") != 0) {
        printf("❌ Voice command not recognized. Exiting...\n");
        return 0;
    }

    printf("\nVoice Command Accepted ✅\n");
    printf("Answer the following symptoms (1 = Yes, 0 = No):\n");

    printf("Do you have a persistent cough? ");
    scanf("%d", &cough);
    printf("Do you have chest pain? ");
    scanf("%d", &chestPain);
    printf("Have you experienced unexplained weight loss? ");
    scanf("%d", &weightLoss);
    printf("Do you have difficulty breathing? ");
    scanf("%d", &breathing);
    printf("Do you often feel fatigue? ");
    scanf("%d", &fatigue);

    // Risk calculation
    riskScore = cough + chestPain + weightLoss + breathing + fatigue;

    printf("\n=== Result ===\n");
    if (riskScore >= 4) {
        printf("⚠️ High Risk: Please consult a doctor immediately.\n");
    } else if (riskScore >= 2) {
        printf("⚠️ Moderate Risk: Medical check-up recommended.\n");
    } else {
        printf("✅ Low Risk: No immediate signs, but stay healthy.\n");
    }

    printf("\nNote: This is a simulation and NOT a real medical diagnostic tool.\n");

    return 0;
}
