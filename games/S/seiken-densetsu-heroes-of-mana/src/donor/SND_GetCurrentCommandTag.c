/* compiler: 1.2/sp2p3  */
/* func_02008e5c from atama-de-do-kotencotenco/src/donor/func_02008e5c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(M2C_UNK);
extern s32 data_0203a7d0;
extern s32 data_0203a7d4;
extern s32 data_0203a7ec;
s32 SND_GetCurrentCommandTag(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = OS_DisableInterrupts();
    if (data_0203a7d4 == 0) {
        var_r4 = data_0203a7d0;
    } else {
        var_r4 = data_0203a7ec;
    }
    OS_RestoreInterrupts(temp_r0);
    return var_r4;
}
