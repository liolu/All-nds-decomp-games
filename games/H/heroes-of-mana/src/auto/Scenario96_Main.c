void ReleaseRetryData(void);
void EndScriptRoutine(void);
void Scenario96_Main(void) {
    for (;;) {
        ReleaseRetryData();
        EndScriptRoutine();
    }
}
