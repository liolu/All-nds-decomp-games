void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario94_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
