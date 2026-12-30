/* compiler: 1.2/sp2p3  */
/* func_02008e08 from atama-de-do-kotencotenco/src/donor/func_02008e08.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(M2C_UNK);
extern u32 data_0203a7d0;
s32 SND_IsFinishedCommandTag(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = OS_DisableInterrupts();
    if ((u32) arg0 > (u32) data_0203a7d0) {
        if ((u32) (arg0 - data_0203a7d0) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_0203a7d0 - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    OS_RestoreInterrupts(temp_r0);
    return var_r4;
}
