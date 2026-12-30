void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario95_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
