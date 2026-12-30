void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario35_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
