/* compiler: 1.2/sp2p3  */
/* func_020090ec from atama-de-do-kotencotenco/src/donor/func_020090ec.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(M2C_UNK);
extern s32 data_0203a7d4;
extern s32 data_0203a7d8;
void SND_PushCommand(s32 arg0) {
    s32 temp_r0;

    temp_r0 = OS_DisableInterrupts();
    if (data_0203a7d8 == 0) {
        data_0203a7d8 = arg0;
        data_0203a7d4 = arg0;
    } else {
        *(M2C_UNK *) data_0203a7d8 = arg0;
        data_0203a7d8              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    OS_RestoreInterrupts(temp_r0);
}
