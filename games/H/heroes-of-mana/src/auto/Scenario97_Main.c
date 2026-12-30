void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario97_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
