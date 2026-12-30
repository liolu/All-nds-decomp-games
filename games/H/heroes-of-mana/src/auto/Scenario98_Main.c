void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario98_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
