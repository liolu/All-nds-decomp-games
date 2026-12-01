/* FS_NotifyArchiveAsyncEnd from projets/blue-dragon-awakened-shadow/src/auto/FS_NotifyArchiveAsyncEnd.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_WakeupThread(void *);
extern s32 OS_DisableInterrupts();
extern M2C_UNK OS_RestoreInterrupts(s32);
extern M2C_UNK FSi_ReleaseCommand(void *, s32);
extern s32 FSi_NextCommand(void *);
extern M2C_UNK FSi_ExecuteAsyncCommand();
void FS_NotifyArchiveAsyncEnd(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r5;

    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) & 0x100) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        void *p;

        p                                            = (*(void **) ((s8 *) (arg0) + (0x24)));
        (*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) & ~0x100);
        FSi_ReleaseCommand(p, arg1);
        if (FSi_NextCommand(arg0) == 0) {
            return;
        }
        FSi_ExecuteAsyncCommand();
        return;
    }
    temp_r5                                         = (*(void **) ((s8 *) (arg0) + (0x24)));
    temp_r0                                         = OS_DisableInterrupts();
    (*(volatile s32 *) ((s8 *) (temp_r5) + (0x14))) = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x1C)))    = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x1C))) & ~0x200);
    OS_WakeupThread(arg0 + 0xC);
    OS_RestoreInterrupts(temp_r0);
}
