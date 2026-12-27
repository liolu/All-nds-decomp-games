/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0213f9bc from harvest-moon-ds/src/auto/func_0213f9bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef s32 BOOL;
extern u32 func_02017dbc(void);
extern u32 func_02017dd0(u32 irq_flag);
extern u32 func_02017de8(void);
extern u32 func_02017dfc(u32 fiq_flag);
extern s32 func_02018c6c(u32 value, void *dst);
typedef struct UnkLockWord {
    u32 lockFlag;
    u16 ownerID;
    u16 extension;
} UnkLockWord;
extern s32 func_0201663c(u16 lockID, UnkLockWord *lockp, void (*ctrlFunc)(void), BOOL disableFiq);
s32 func_0201663c(u16 lockID, UnkLockWord *lockp, void (*ctrlFunc)(void), BOOL disableFiq) {
    s32 lastLockFlag;
    u32 prev;

    if (disableFiq) {
        prev = func_02017de8();
    } else {
        prev = func_02017dbc();
    }

    lastLockFlag = func_02018c6c(lockID, &lockp->lockFlag);
    if (lastLockFlag == 0) {
        if (ctrlFunc) {
            ctrlFunc();
        }
        lockp->ownerID = lockID;
    }

    if (disableFiq) {
        func_02017dfc(prev);
    } else {
        func_02017dd0(prev);
    }
    return lastLockFlag;
}
