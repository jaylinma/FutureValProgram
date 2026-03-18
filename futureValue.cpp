double futureVal(double inv, double apy, double term) {
    double fv = 0;
    int months = term * 12;
    double monthlyRate = apy / 100 / 12;
    for (int i = 0; i < months; i++) {
        fv += inv;
        fv += monthlyRate * fv;
    }
    return fv;
}
