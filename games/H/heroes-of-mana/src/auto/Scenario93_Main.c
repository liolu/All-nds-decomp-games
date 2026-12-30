void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario93_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
