/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_RescheduleThread from blue-dragon-awakened-shadow/src/auto/OSi_RescheduleThread.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef int BOOL;
typedef struct OSContext {
    char dummy[1];
} OSContext;
typedef void (*OSSwitchThreadCallback)(void *from, void *to);
extern BOOL func_0200da18(OSContext *context);
extern void func_0200da64(OSContext *context);
extern int func_0200ea08(void);
extern void *func_0200d800(void);
struct Globals {
    OSSwitchThreadCallback systemCallback;
    unsigned int rescheduleCount;
    void ***currentThreadPtr;
    char _pad[0x18];
    unsigned short isNeedRescheduling;
    unsigned short irqDepth;
    void *currentThread;
    void *list;
    OSSwitchThreadCallback switchCallback;
};
struct ThreadInfo2 {
    unsigned short isNeedRescheduling;
    unsigned short irqDepth;
    void *currentThread;
    void *list;
    OSSwitchThreadCallback switchCallback;
};
extern struct ThreadInfo2 data_020a5ef4;
extern struct Globals data_020a5ed0;
void func_0200d2f0(void) {
    struct ThreadInfo2 *info;
    void **curPtr;
    void *cur;
    void *next;
    OSSwitchThreadCallback cb;

    if (data_020a5ed0.rescheduleCount != 0) {
        return;
    }

    info = &data_020a5ef4;
    if (data_020a5ed0.irqDepth != 0 || func_0200ea08() == 0x12) {
        info->isNeedRescheduling = 1;
        return;
    }

    curPtr = (void **) data_020a5ed0.currentThreadPtr;
    cur    = *curPtr;
    next   = func_0200d800();

    if (cur == next || next == 0) {
        return;
    }

    if (*(int *) ((char *) cur + 0x64) != 2) {
        if (func_0200da18((OSContext *) cur)) {
            return;
        }
    }

    cb = data_020a5ed0.systemCallback;
    if (cb != 0) {
        cb(cur, next);
    }

    cb = info->switchCallback;
    if (cb != 0) {
        cb(cur, next);
    }

    data_020a5ed0.currentThread = next;
    func_0200da64((OSContext *) next);
}
