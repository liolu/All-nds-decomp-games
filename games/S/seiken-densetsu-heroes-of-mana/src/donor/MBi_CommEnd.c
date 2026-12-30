/* compiler: 1.2/b56  */
/* func_02120170 from advance-wars-dual-strike/src/auto/func_02120170.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 OS_DisableInterrupts();
extern M2C_UNK OS_RestoreInterrupts();
extern s32 MBi_CallReset();
extern M2C_UNK MBi_EndTaskThread();
extern s32 MBi_IsTaskAvailable();
extern void *p_mbi_param;
extern M2C_UNK MBi_OnReset;
s32 MBi_CommEnd(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = OS_DisableInterrupts();
    if ((*(u16 *) ((s8 *) (p_mbi_param) + (0x526))) == 0) {
        (*(s32 *) ((s8 *) (p_mbi_param) + (0x5E4))) = 0;
        (*(u16 *) ((s8 *) (p_mbi_param) + (0x526))) = 1U;
        if (MBi_IsTaskAvailable() != 0) {
            MBi_EndTaskThread(&MBi_OnReset);
            var_r5 = 0;
        } else {
            var_r5 = MBi_CallReset();
        }
    }
    OS_RestoreInterrupts(temp_r4);
    return var_r5;
}
