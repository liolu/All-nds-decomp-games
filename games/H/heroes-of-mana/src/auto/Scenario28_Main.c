void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario28_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
