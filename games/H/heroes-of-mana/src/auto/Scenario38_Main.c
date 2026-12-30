void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario38_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
