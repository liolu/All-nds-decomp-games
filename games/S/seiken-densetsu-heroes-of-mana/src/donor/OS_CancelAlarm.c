/* compiler: 1.2/sp2p3  */
/* func_0200787c from atama-de-do-kotencotenco/src/donor/func_0200787c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void OSi_SetTimer(M2C_UNK);
extern M2C_UNK OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(M2C_UNK);
extern M2C_UNK data_0203a774;
void OS_CancelAlarm(s32 arg0) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    temp_r0 = OS_DisableInterrupts();
    if ((*(s32 *) ((s8 *) (arg0) + (0))) == 0) {
        OS_RestoreInterrupts(temp_r0);
        return;
    }
    temp_r0_2 = (*(void **) ((s8 *) (arg0) + (0x18)));
    if (temp_r0_2 == ((void *) 0)) {
        (*(void **) ((s8 *) (&data_0203a774) + (4))) = (void *) (*(void **) ((s8 *) (arg0) + (0x14)));
    } else {
        (*(void **) ((s8 *) (temp_r0_2) + (0x14))) = (void *) (*(void **) ((s8 *) (arg0) + (0x14)));
    }
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0x14)));
    if (temp_r1 != ((void *) 0)) {
        (*(void **) ((s8 *) (temp_r1) + (0x18))) = temp_r0_2;
    } else {
        (*(void **) ((s8 *) (&data_0203a774) + (0))) = temp_r0_2;
        if (temp_r0_2 != ((void *) 0)) {
            OSi_SetTimer((s32) temp_r0_2);
        }
    }
    (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    OS_RestoreInterrupts(temp_r0);
}
