void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario37_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
