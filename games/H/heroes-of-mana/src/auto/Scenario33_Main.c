void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario33_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
