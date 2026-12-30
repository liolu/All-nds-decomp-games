/* compiler: 1.2/sp2p3  */
/* func_0200e0a4 from atama-de-do-kotencotenco/src/donor/func_0200e0a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(M2C_UNK);
extern s32 data_0203c464;
s32 PMi_Lock(void) {
    s32 temp_r0;

    temp_r0 = OS_DisableInterrupts();
    if (data_0203c464 != 0) {
        OS_RestoreInterrupts(temp_r0);
        return 0;
    }
    data_0203c464 = 1;
    OS_RestoreInterrupts(temp_r0);
    return 1;
}
