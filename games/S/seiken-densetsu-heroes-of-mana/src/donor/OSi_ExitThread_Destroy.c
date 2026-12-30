/* compiler: 1.2/sp2p3  */
/* func_020060dc from atama-de-do-kotencotenco/src/donor/func_020060dc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_EnableScheduler();
extern M2C_UNK OS_DisableScheduler();
extern M2C_UNK OS_RescheduleThread();
extern M2C_UNK OS_WakeupThread(void *);
extern M2C_UNK OSi_RemoveThreadFromList(void *);
extern M2C_UNK OSi_RemoveSpecifiedLinkFromQueue(s32, void *);
extern M2C_UNK OSi_UnlockAllMutex(void *);
extern M2C_UNK OS_Terminate();
extern void **data_0203a444;
void OSi_ExitThread_Destroy(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_0203a444;
    OS_DisableScheduler();
    OSi_UnlockAllMutex(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        OSi_RemoveSpecifiedLinkFromQueue(temp_r0, temp_r4);
    }
    OSi_RemoveThreadFromList(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    OS_WakeupThread(temp_r4 + 0x9C);
    OS_EnableScheduler();
    OS_RescheduleThread();
    OS_Terminate();
}
