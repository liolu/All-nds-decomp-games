void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario29_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
