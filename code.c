#include <stdio.h>

int main() {
    int years, category;
    float ret, good = 0.0, high = 0.0, expectedLow = 0.0, expectedHigh = 0.0, sipAmount;
    char *riskLevel, *suitability;
  
    printf("\t\tWelcome to the Mutual Fund Indicator.\nTHIS IS ONLY FOR SIPS(Large, Mid, Small Caps).This list is not for any other types of mutual funds.\nThis app will help you determine if your selected mutual fund is what you want and whether it can give you the returns you expect.\nPlease note that these numbers are on the general trends and are NOT 100 PERCENT guaranteed to be followed.\nWe will not be responsible for any loss that occurs.\n\n");

    printf("Choose category:\n");
    printf("1. Large Cap\n2. Mid Cap\n3. Small Cap\n");
    printf("Enter choice (1/2/3): ");
    scanf("%d", &category);

    printf("Enter the time period (1, 3, or 5 years): ");
    scanf("%d", &years);

    printf("Enter the annualised return (in %%): ");
    scanf("%f", &ret);

    printf("Enter your monthly SIP amount (e.g. 5000): ");
    scanf("%f", &sipAmount);

    
    if (category == 1) { // Large Cap
        riskLevel = "Low Risk";
        suitability = "Suitable for Safe/Conservative investors";
        if (years == 1) { good = 8; high = 12; expectedLow = 8; expectedHigh = 12; }
        else if (years == 3) { good = 16; high = 20; expectedLow = 12; expectedHigh = 18; }
        else if (years == 5) { good = 20; high = 24; expectedLow = 15; expectedHigh = 20; }
    }
    else if (category == 2) { // Mid Cap
        riskLevel = "Medium Risk";
        suitability = "Suitable for Balanced investors";
        if (years == 1) { good = 10; high = 13; expectedLow = 10; expectedHigh = 18; }
        else if (years == 3) { good = 20; high = 25; expectedLow = 15; expectedHigh = 22; }
        else if (years == 5) { good = 23; high = 27; expectedLow = 18; expectedHigh = 24; }
    }
    else if (category == 3) { // Small Cap
        riskLevel = "High Risk";
        suitability = "Suitable for Aggressive investors";
        if (years == 1) { good = 10; high = 15; expectedLow = 12; expectedHigh = 20; }
        else if (years == 3) { good = 25; high = 30; expectedLow = 18; expectedHigh = 25; }
        else if (years == 5) { good = 30; high = 35; expectedLow = 20; expectedHigh = 28; }
    }
    else {
        printf("Invalid category!\n");
        return 0;
    }

    if (good == 0 && high == 0) {
        printf("Invalid time period! Use 1, 3, or 5 years.\n");
        return 0;
    }

    
    if (ret >= high) {
        printf("\nThis fund is EXCELLENT!\n");
    } else if (ret >= good) {
        printf("\nThis fund is GOOD.\n");
    } else {
        printf("\nThis fund is BAD.\n");
    }

   
    printf("Risk Level: %s\n", riskLevel);
    printf("Expected Return Range for this category (%d years): %.1f%% - %.1f%%\n", years, expectedLow, expectedHigh);
    printf("Investor Type: %s\n", suitability);

    
    float invested = sipAmount * 12 * years;
    float earnLow = invested * (expectedLow / 100.0);
    float earnHigh = invested * (expectedHigh / 100.0);

    printf("If you invest Rs. %.0f per month for %d years,\n", sipAmount, years);
    printf("You may EARN between Rs. %.2f and Rs. %.2f (profit only).\n", earnLow, earnHigh);

    return 0;
}

