void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario39_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
