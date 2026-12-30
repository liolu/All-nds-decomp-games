void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario36_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
