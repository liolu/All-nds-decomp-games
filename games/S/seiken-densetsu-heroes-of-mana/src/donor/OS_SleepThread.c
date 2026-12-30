/* compiler: 1.2/sp2p3  */
/* func_0200604c from atama-de-do-kotencotenco/src/donor/func_0200604c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OSi_RescheduleThread();
extern M2C_UNK OSi_InsertLinkToQueue(s32, void *);
extern s32 OS_DisableInterrupts();
extern M2C_UNK OS_RestoreInterrupts(s32);
extern void **data_0203a444;
void OS_SleepThread(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = OS_DisableInterrupts();
    temp_r4 = *data_0203a444;
    if (arg0 != 0) {
        (*(s32 *) ((s8 *) (temp_r4) + (0x78))) = arg0;
        OSi_InsertLinkToQueue(arg0, temp_r4);
    }
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 0;
    OSi_RescheduleThread();
    OS_RestoreInterrupts(temp_r5);
}
