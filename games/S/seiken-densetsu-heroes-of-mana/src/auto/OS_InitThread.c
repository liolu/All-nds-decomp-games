/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct OSThread OSThread;
typedef struct {
    OSThread *head, *tail;
} OSThreadQueue;
struct OSThread {
    u8 ctx[0x64];
    s32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    u8 pad78[0x90 - 0x78];
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    u8 padA4[0xC0 - 0xA4];
};
typedef struct {
    u16 isNeedRescheduling;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    void *switchCallback;
} OSThreadInfo;
extern OSThreadInfo OSi_ThreadInfo;
extern OSThread OSi_LauncherThread;
extern OSThread OSi_IdleThread;
extern OSThread **data_0203a444;
extern s32 OSi_IsThreadInitialized;
extern u32 OSi_Initialized[];
extern u8 SDK_AUTOLOAD_DTCM_START[];
extern char SDK_SECTION_ARENA_DTCM_START[];
extern char SDK_IRQ_STACKSIZE[];
extern char SDK_SYS_STACKSIZE[];
void OS_SetSwitchThreadCallback(void *);
void OS_CreateThread(OSThread *, void (*)(void *), void *, void *, u32, u32);
void OSi_IdleThreadProc(void *);
void OS_InitThread(void) {
    void *stackLo;
    if (OSi_IsThreadInitialized) {
        return;
    }
    OSi_IsThreadInitialized                                 = 1;
    data_0203a444                                           = &OSi_ThreadInfo.current;
    OSi_LauncherThread.priority                             = 0x10;
    OSi_LauncherThread.id                                   = 0;
    OSi_LauncherThread.state                                = 1;
    OSi_LauncherThread.next                                 = 0;
    OSi_LauncherThread.profiler                             = 0;
    OSi_ThreadInfo.list                                     = &OSi_LauncherThread;
    OSi_ThreadInfo.current                                  = &OSi_LauncherThread;
    stackLo                                                 = (s32) SDK_SYS_STACKSIZE <= 0
                                                                  ? (void *) ((u32) SDK_SECTION_ARENA_DTCM_START - (s32) SDK_SYS_STACKSIZE)
                                                                  : (void *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3F80 - (s32) SDK_IRQ_STACKSIZE - (s32) SDK_SYS_STACKSIZE);
    OSi_LauncherThread.stackBottom                          = (u32) SDK_AUTOLOAD_DTCM_START + 0x3F80 - (s32) SDK_IRQ_STACKSIZE;
    OSi_LauncherThread.stackTop                             = (u32) stackLo;
    OSi_LauncherThread.stackWarningOffset                   = 0;
    *(u32 *) (OSi_LauncherThread.stackBottom - sizeof(u32)) = 0xFDDB597D;
    *(u32 *) OSi_LauncherThread.stackTop                    = 0x7BF9DD5B;
    OSi_LauncherThread.joinQueue.head = OSi_LauncherThread.joinQueue.tail = 0;
    OSi_ThreadInfo.isNeedRescheduling                                     = 0;
    OSi_ThreadInfo.irqDepth                                               = 0;
    *(OSThreadInfo **) 0x027FFFA0                                         = &OSi_ThreadInfo;
    OS_SetSwitchThreadCallback(0);
    OS_CreateThread(&OSi_IdleThread, OSi_IdleThreadProc, 0, OSi_Initialized, 200, 31);
    OSi_IdleThread.priority = 32;
    OSi_IdleThread.state    = 1;
}
