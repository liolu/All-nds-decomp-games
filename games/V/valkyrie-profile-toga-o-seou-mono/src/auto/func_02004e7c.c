/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02004e7c from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_02004e7c.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef int BOOL;
typedef struct OSContext {
    char dummy[1];
} OSContext;
typedef void (*OSSwitchThreadCallback)(void *from, void *to);
extern BOOL func_020056a0(OSContext *context);
extern void func_020056ec(OSContext *context);
extern int func_02006aa4(void);
extern void *func_020053b8(void);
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
extern struct ThreadInfo2 data_020a9da4;
extern struct Globals data_020a9d80;
void func_02004e7c(void) {
    struct ThreadInfo2 *info;
    void **curPtr;
    void *cur;
    void *next;
    OSSwitchThreadCallback cb;

    if (data_020a9d80.rescheduleCount != 0) {
        return;
    }

    info = &data_020a9da4;
    if (data_020a9d80.irqDepth != 0 || func_02006aa4() == 0x12) {
        info->isNeedRescheduling = 1;
        return;
    }

    curPtr = (void **) data_020a9d80.currentThreadPtr;
    cur    = *curPtr;
    next   = func_020053b8();

    if (cur == next || next == 0) {
        return;
    }

    if (*(int *) ((char *) cur + 0x64) != 2) {
        if (func_020056a0((OSContext *) cur)) {
            return;
        }
    }

    cb = data_020a9d80.systemCallback;
    if (cb != 0) {
        cb(cur, next);
    }

    cb = info->switchCallback;
    if (cb != 0) {
        cb(cur, next);
    }

    data_020a9d80.currentThread = next;
    func_020056ec((OSContext *) next);
}
