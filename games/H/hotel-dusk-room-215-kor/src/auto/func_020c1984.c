/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020c1984 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/func_020c1984.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef int BOOL;
typedef struct OSContext {
    char dummy[1];
} OSContext;
typedef void (*OSSwitchThreadCallback)(void *from, void *to);
extern BOOL func_020c20b4(OSContext *context);
extern void func_020c2100(OSContext *context);
extern int func_020c2eac(void);
extern void *func_020c1e94(void);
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
extern struct ThreadInfo2 data_021fa084;
extern struct Globals data_021fa060;
void func_020c1984(void) {
    struct ThreadInfo2 *info;
    void **curPtr;
    void *cur;
    void *next;
    OSSwitchThreadCallback cb;

    if (data_021fa060.rescheduleCount != 0) {
        return;
    }

    info = &data_021fa084;
    if (data_021fa060.irqDepth != 0 || func_020c2eac() == 0x12) {
        info->isNeedRescheduling = 1;
        return;
    }

    curPtr = (void **) data_021fa060.currentThreadPtr;
    cur    = *curPtr;
    next   = func_020c1e94();

    if (cur == next || next == 0) {
        return;
    }

    if (*(int *) ((char *) cur + 0x64) != 2) {
        if (func_020c20b4((OSContext *) cur)) {
            return;
        }
    }

    cb = data_021fa060.systemCallback;
    if (cb != 0) {
        cb(cur, next);
    }

    cb = info->switchCallback;
    if (cb != 0) {
        cb(cur, next);
    }

    data_021fa060.currentThread = next;
    func_020c2100((OSContext *) next);
}
