/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OSi_ExitThread from blue-dragon-awakened-shadow/src/auto/OSi_ExitThread.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef void (*ThreadDestructor)(void *arg);
typedef struct OSThread {
    u8 pad_00[0xb4];
    ThreadDestructor destructor;
} OSThread;
typedef struct {
    u8 pad_00[8];
    OSThread **currentThreadPtr;
} SchedulerGlobals_02056b50;
extern SchedulerGlobals_02056b50 data_02081a68;
extern void _Z20DisableIRQInterruptsv(void);
extern void func_020053d4(void);
void func_0200539c(void *arg) {
    OSThread *currentThread     = *data_02081a68.currentThreadPtr;
    ThreadDestructor destructor = currentThread->destructor;

    if (destructor != 0) {
        currentThread->destructor = 0;
        destructor(arg);
        _Z20DisableIRQInterruptsv();
    }
    func_020053d4();
}
