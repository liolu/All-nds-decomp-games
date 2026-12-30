/* compiler: 1.2/sp2p3  */
/* func_02005f4c from atama-de-do-kotencotenco/src/donor/func_02005f4c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OSi_RescheduleThread();
extern s32 OS_DisableInterrupts();
extern M2C_UNK OS_RestoreInterrupts(s32);
void OS_RescheduleThread(void) {
    s32 temp_r4;

    temp_r4 = OS_DisableInterrupts();
    OSi_RescheduleThread();
    OS_RestoreInterrupts(temp_r4);
}
