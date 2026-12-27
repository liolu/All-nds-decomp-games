/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0213f9bc from harvest-moon-ds/src/auto/func_0213f9bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef s32 BOOL;
extern u32 func_020295ac(void);
extern u32 func_020295c0(u32 irq_flag);
extern u32 func_020295d8(void);
extern u32 func_020295ec(u32 fiq_flag);
extern s32 func_020265a0(u32 value, void *dst);
typedef struct UnkLockWord {
    u32 lockFlag;
    u16 ownerID;
    u16 extension;
} UnkLockWord;
extern s32 func_02026da0(u16 lockID, UnkLockWord *lockp, void (*ctrlFunc)(void), BOOL disableFiq);
s32 func_02026da0(u16 lockID, UnkLockWord *lockp, void (*ctrlFunc)(void), BOOL disableFiq) {
    s32 lastLockFlag;
    u32 prev;

    if (disableFiq) {
        prev = func_020295d8();
    } else {
        prev = func_020295ac();
    }

    lastLockFlag = func_020265a0(lockID, &lockp->lockFlag);
    if (lastLockFlag == 0) {
        if (ctrlFunc) {
            ctrlFunc();
        }
        lockp->ownerID = lockID;
    }

    if (disableFiq) {
        func_020295ec(prev);
    } else {
        func_020295c0(prev);
    }
    return lastLockFlag;
}
