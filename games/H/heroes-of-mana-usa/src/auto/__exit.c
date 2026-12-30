#include "m2c.h"

s32 OS_TryLockMutex(void *);
void OS_LockMutex(void *);
void OS_UnlockMutex(void *);
void fflush(s32);
void _ExitProcess(void);
typedef struct OSThread {
    u8 pad_0[0x6C];
    s32 id;
} OSThread;

typedef struct OSiThreadInfo {
    u32 unk_0;
    OSThread *current;
} OSiThreadInfo;

typedef struct ConsoleExit {
    void (*exitHook)(void);
    u32 unk_4;
    volatile s32 atexitCount;
} ConsoleExit;

extern OSiThreadInfo OSi_ThreadInfo;
extern u8 __console_exit[];
extern void (*__atexit_funcs[])(void);
extern s32 __cs_id;
extern s32 __cs_ref;
extern u8 __cs[];

void __exit(void) {
    s32 t;
    if (OS_TryLockMutex(__cs) == 0) {
        __cs_id  = OSi_ThreadInfo.current->id;
        __cs_ref = 1;
    } else if (__cs_id == OSi_ThreadInfo.current->id) {
        __cs_ref += 1;
    } else {
        OS_LockMutex(__cs);
        __cs_id  = OSi_ThreadInfo.current->id;
        __cs_ref = 1;
    }
    if (((ConsoleExit *) __console_exit)->atexitCount > 0) {
        do {
            t                                             = ((ConsoleExit *) __console_exit)->atexitCount - 1;
            ((ConsoleExit *) __console_exit)->atexitCount = t;
            __atexit_funcs[t]();
        } while (((ConsoleExit *) __console_exit)->atexitCount > 0);
    }
    t        = __cs_ref - 1;
    __cs_ref = t;
    if (t == 0) {
        OS_UnlockMutex(__cs);
    }
    if (((ConsoleExit *) __console_exit)->exitHook != 0) {
        ((ConsoleExit *) __console_exit)->exitHook();
        ((ConsoleExit *) __console_exit)->exitHook = 0;
    }
    fflush(0);
    _ExitProcess();
}
