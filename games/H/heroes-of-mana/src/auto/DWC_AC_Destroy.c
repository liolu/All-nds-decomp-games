/* compiler: 1.2/sp3 */
unsigned char DWCi_AC_GetState(void);
void DWCi_AC_FreeAll(void);
void DWCi_AC_CleanupStep(unsigned char *);
void DWCi_AC_SetState(int);
int DWC_AC_Destroy(void) {
    unsigned char x = DWCi_AC_GetState();
    if (x == 0 || x == 0x12) {
        DWCi_AC_FreeAll();
        return 1;
    }
    DWCi_AC_CleanupStep(&x);
    DWCi_AC_SetState(x);
    return 0;
}
