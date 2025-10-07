#include <stdio.h>

int main() {
    int years, category;
    float ret, good = 0.0, high = 0.0, expectedLow = 0.0, expectedHigh = 0.0, sipAmount;

    printf("Welcome to the Mutual Fund Indicator.\n");
    printf("THIS IS ONLY FOR SIPS (High Return, Large, Mid, Small Caps).\n");
    printf("This list is not for any other types of mutual funds.\n");
    printf("This app will help you determine if your selected mutual fund is what you want\n");
    printf("and whether it can give you the returns you expect.\n");
    printf("Please note that these numbers are based on general trends and are NOT 100%% guaranteed.\n");
    printf("We will not be responsible for any loss that occurs.\n\n");

    printf("Choose category:\n");
    printf("1. Large Cap\n2. Mid Cap\n3. Small Cap\n");
    printf("Enter choice (1/2/3): ");
    scanf("%d", &category);

    printf("Enter the time horizon (1, 3, or 5 years): ");
    scanf("%d", &years);

    printf("Enter the annualised return (in %%): ");
    scanf("%f", &ret);

    printf("Enter your monthly SIP amount (e.g. 5000): ");
    scanf("%f", &sipAmount);

    if (category == 1) { // Large Cap
        if (years == 1) { good = 8; high = 12; expectedLow = 8; expectedHigh = 12; }
        else if (years == 3) { good = 16; high = 20; expectedLow = 12; expectedHigh = 18; }
        else if (years == 5) { good = 20; high = 24; expectedLow = 15; expectedHigh = 20; }
        else {
            printf("\nInvalid year! Use 1, 3, or 5.\n");
            return 0;
        }

        if (ret >= high)
            printf("\nThis fund is EXCELLENT!\n");
        else if (ret >= good)
            printf("\nThis fund is GOOD.\n");
        else
            printf("\nThis fund is BAD.\n");

        printf("Risk Level: Low Risk\n");
        printf("Expected Return Range for this category (%d years): %.1f%% - %.1f%%\n", years, expectedLow, expectedHigh);
        printf("Investor Type: Suitable for Safe/Conservative investors\n");
    }

    else if (category == 2) { // Mid Cap
        if (years == 1) { good = 10; high = 13; expectedLow = 10; expectedHigh = 18; }
        else if (years == 3) { good = 20; high = 25; expectedLow = 15; expectedHigh = 22; }
        else if (years == 5) { good = 23; high = 27; expectedLow = 18; expectedHigh = 24; }
        else {
            printf("\nInvalid year! Use 1, 3, or 5.\n");
            return 0;
        }

        if (ret >= high)
            printf("\nThis fund is EXCELLENT!\n");
        else if (ret >= good)
            printf("\nThis fund is GOOD.\n");
        else
            printf("\nThis fund is BAD.\n");

        printf("Risk Level: Medium Risk\n");
        printf("Expected Return Range for this category (%d years): %.1f%% - %.1f%%\n", years, expectedLow, expectedHigh);
        printf("Investor Type: Suitable for Balanced investors\n");
    }

    else if (category == 3) { // Small Cap
        if (years == 1) { good = 10; high = 15; expectedLow = 12; expectedHigh = 20; }
        else if (years == 3) { good = 25; high = 30; expectedLow = 18; expectedHigh = 25; }
        else if (years == 5) { good = 30; high = 35; expectedLow = 20; expectedHigh = 28; }
        else {
            printf("\nInvalid year! Use 1, 3, or 5.\n");
            return 0;
        }

        if (ret >= high)
            printf("\nThis fund is EXCELLENT!\n");
        else if (ret >= good)
            printf("\nThis fund is GOOD.\n");
        else
            printf("\nThis fund is BAD.\n");

        printf("Risk Level: High Risk\n");
        printf("Expected Return Range for this category (%d years): %.1f%% - %.1f%%\n", years, expectedLow, expectedHigh);
        printf("Investor Type: Suitable for Aggressive investors\n");
    }

    else {
        printf("\nInvalid category! Please enter 1, 2, or 3.\n");
        return 0;
    }

    // SIP calculations
    float invested = sipAmount * 12 * years;
    float earnLow = invested * (expectedLow / 100.0);
    float earnHigh = invested * (expectedHigh / 100.0);

    printf("\nIf you invest Rs. %.0f per month for %d years,\n", sipAmount, years);
    printf("You may EARN between Rs. %.2f and Rs. %.2f (profit only).\n", earnLow, earnHigh);

    return 0;
}
