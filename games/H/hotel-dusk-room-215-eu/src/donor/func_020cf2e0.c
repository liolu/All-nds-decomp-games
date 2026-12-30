/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200ff84 from atama-de-do-kotencotenco/src/donor/func_0200ff84.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed long intptr_t;
typedef unsigned long uintptr_t;
typedef intptr_t ptrdiff_t;
typedef unsigned long size_t;
typedef unsigned short wchar_t;
typedef unsigned long long u64;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef long long s64;
typedef int s32;
typedef short s16;
typedef char s8;
typedef float f32;
typedef double f64;
typedef volatile u64 vu64;
typedef volatile u32 vu32;
typedef volatile u16 vu16;
typedef volatile u8 vu8;
typedef volatile s64 vs64;
typedef volatile s32 vs32;
typedef volatile s16 vs16;
typedef volatile s8 vs8;
typedef volatile f32 vf32;
typedef volatile f64 vf64;
typedef s32 BOOL;
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc;
    char unk_40[0x20];
} OSContext;
typedef struct OSThread OSThread;
typedef struct OSMutex OSMutex;
typedef void (*OSThreadSwitchCallback)(OSThread *oldThread, OSThread *newThread);
typedef void (*OSThreadDestructor)(void *);
typedef struct OSThreadLinkedList {
    OSThread *prev;
    OSThread *next;
} OSThreadLinkedList;
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct OSMutexLinkedList {
    OSMutex *next;
    OSMutex *prev;
} OSMutexLinkedList;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef struct OSThreadInfo {
    u16 isSchedulerWaiting;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    OSThreadSwitchCallback callback;
} OSThreadInfo;
typedef struct OSThread {
    OSContext context;
    s32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLinkedList list;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackOffset;
    OSThreadQueue joinQueue;
    void *unk_A4[3];
    void *unk_B0;
    OSThreadDestructor destructor;
    void *userParam;
    s32 error;
} OSThread;
extern OSThreadInfo ThreadInfo;
extern void func_020c3b84(OSThreadQueue *queue);
extern void OS_UnpauseThread(OSThreadQueue *queue);
extern OSMutex *OS_RemoveMutexFromQueue(OSMutexQueue *queue);
extern OSThread *OS_SelectThread(void);
extern void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 priority);
extern void OS_ExitThread(void);
extern void OS_WakeupThreadDirect(void *param1);
extern u32 OS_EnableIRQ(void);
extern u32 func_020c5198(void);
extern u32 func_020c51ac(u32 irq_flag);
extern u32 OS_EnableFIQ(void);
extern u32 OS_DisableFIQ(void);
extern u32 OS_RestoreFIQ(u32 fiq_flag);
extern u32 OS_GetIRQFlag(void);
extern u32 OS_GetCPUMode(void);
extern void OS_Delay(u32 count);
extern void OS_Wait(void);
extern BOOL DC_Enable(void);
extern void DC_InvalidateAll(void);
extern void DC_CleanAll(void);
extern void DC_PurgeAll(void);
extern void DC_InvalidateRange(void *addr, u32 count);
extern void DC_CleanRange(const void *addr, u32 count);
extern void DC_PurgeRange(const void *addr, u32 count);
extern void DC_DrainWriteBuffer(void);
extern BOOL IC_Enable(void);
extern void IC_InvalidateAll(void);
extern void IC_InvalidateRange(void *addr, u32 count);
extern void MI_CpuFillU16(register u16 value, register u16 *dest, register u32 count);
extern void MI_CpuCopyU16(register const u16 *src, register u16 *dest, register u32 count);
extern void MI_CpuFillU32(register u32 value, register u32 *dest, register u32 count);
extern void MI_CpuCopyU32(register const u32 *src, register u32 *dest, register u32 count);
extern void MI_CpuFillFromSrc(register const u32 *src, register u32 *dest, register u32 count);
extern void MI_CpuFill(register u32 value, register void *dest, register u32 count);
extern void MI_CpuCopy(register const u32 *src, register u32 *dest, register u32 count);
extern void MI_CpuCopy36(register const u32 *src, register u32 *dest);
extern void MI_CpuCopy48(register const u32 *src, register u32 *dest);
extern void MI_CpuCopy64(register const u32 *src, register u32 *dest);
extern void func_020c5b58(register void *dest, register u8 value, register u32 count);
extern void MI_CpuCopyU8(register const void *src, register void *dest, register u32 count);
extern void MI_CpuClear24(register u32 *dest);
extern u32 MI_CpuSwap(register u32 value, register u32 *addr);
typedef struct UnkCtrdgInfo {
    u16 unk_00;
    u8 unk_02[3];
    u8 unk_05_0 : 1;
    u8 unk_05_1 : 1;
    u8 unk_05_2 : 6;
    u16 unk_06;
    u32 unk_08;
} UnkCtrdgInfo;
typedef struct UnkCtrdgCommon2 {
    vu16 unk_00;
    u16 unk_02;
} UnkCtrdgCommon2;
typedef BOOL (*UnkCtrdgPulledOutCallback)(void);
typedef struct UnkCtrdgState {
    u32 unk_00;
    BOOL unk_04;
    BOOL unk_08;
    u32 unk_0c[2];
    UnkCtrdgPulledOutCallback unk_14;
} UnkCtrdgState;
typedef struct UnkCtrdgLock {
    u32 unk_00;
    u32 unk_04;
} UnkCtrdgLock;
typedef struct UnkCtrdgCycles {
    s32 unk_00;
    s32 unk_04;
} UnkCtrdgCycles;
struct UnkCtrdgTask;
typedef u32 (*UnkCtrdgTaskFunc)(struct UnkCtrdgTask *task);
typedef void (*UnkCtrdgTaskCallback)(struct UnkCtrdgTask *task);
typedef struct UnkCtrdgTask {
    UnkCtrdgTaskFunc unk_00;
    UnkCtrdgTaskCallback unk_04;
    u32 unk_08;
    u32 unk_0c[5];
    u16 unk_20;
    u8 unk_22;
    u8 unk_23;
} UnkCtrdgTask;
typedef struct UnkCtrdgThread {
    OSThread unk_00;
    UnkCtrdgTask *volatile unk_c0;
    UnkCtrdgTask unk_c4;
} UnkCtrdgThread;
extern BOOL data_0210fcd0;
extern UnkCtrdgCommon2 data_0210fcd4;
extern UnkCtrdgState data_0210fcec;
typedef struct UnkCtrdgAgbHeader {
    u32 unk_00;
    u8 unk_04[0x9C];
    u8 unk_a0[0x0C];
    u32 unk_ac;
    u16 unk_b0;
    u8 unk_b2;
    u8 unk_b3[2];
    u8 unk_b5[3];
    u8 unk_b8[6];
    u16 unk_be;
} UnkCtrdgAgbHeader;
extern UnkCtrdgAgbHeader data_0210fd08;
extern UnkCtrdgThread data_0210fdc8;
extern UnkCtrdgThread *data_021ff6ec;
extern UnkCtrdgTask data_021ff6f0;
extern void OS_Terminate(void);
extern u32 OS_GetLockID(void);
extern void CpuSet(const void *src, void *dst, u32 control);
extern void WaitByLoop(s32 count);
extern s32 PXI_SendWordByFifo(u32 tag, u32 data, BOOL err);
extern void func_0207b74c(void);
extern void func_0207b858(u32 tag, void (*callback)(u32 tag, u32 data, BOOL err));
extern BOOL func_0207b8a4(u32 tag, BOOL arm7);
extern u32 func_02079000(void *lockWord);
extern s32 func_02078f48(u16 lockId);
extern void func_02078f3c(u16 lockId);
extern void func_0207afcc(u32 mask, u32 flags);
extern u32 func_02078c18(u32 mask);
extern void func_020680f4(u32 dma, const void *src, void *dst, u32 size);
extern void func_02079e9c(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_020c3d00(void);
extern void func_0205f6c4(void);
extern BOOL func_0205f6fc(void);
extern BOOL func_0205f724(void);
extern BOOL func_0205f73c(void);
extern void func_0205f848(UnkCtrdgCycles *cycles);
extern void func_0205f890(const UnkCtrdgCycles *cycles);
extern void func_0205f8c4(u16 lockId, UnkCtrdgLock *lock);
extern void func_0205f920(u16 lockId, UnkCtrdgLock *lock);
extern void func_0205f944(u32 data);
extern void func_0205f994(BOOL enable);
extern void func_0205f9dc(void);
extern void func_0205fa90(void);
extern void func_0205fc84(u32 tag, u32 data, BOOL err);
extern void func_0205fcb0(u32 tag, u32 data, BOOL err);
extern void func_0205fd0c(void);
extern void func_0205fd20(u32 tag, u32 data, BOOL err);
extern void func_0205fd34(UnkCtrdgThread *thread);
extern void func_0205fdc0(UnkCtrdgTask *task);
extern void func_020cf2e0(void *arg);
extern UnkCtrdgThread *data_021ff6ec;
extern UnkCtrdgTask data_021ff6f0;
extern u8 data_0210fed8[0x400];
extern void func_0205fd34(UnkCtrdgThread *thread);
extern void func_0205fdc0(UnkCtrdgTask *task);
void func_020cf2e0(void *arg) {
    UnkCtrdgThread *const thread = (UnkCtrdgThread *) arg;
    UnkCtrdgTask task;

    for (;;) {
        u32 prevIRQState;

        func_020c5b58(&task, 0, sizeof(task));

        prevIRQState = func_020c5198();
        while (thread->unk_c0 == 0) {
            func_020c3b84(0);
        }
        task = *thread->unk_c0;
        func_020c51ac(prevIRQState);

        if (task.unk_00 != 0) {
            task.unk_08 = task.unk_00(&task);
        }

        prevIRQState = func_020c5198();
        {
            const UnkCtrdgTaskCallback callback = task.unk_04;
            data_021ff6f0.unk_22                = 0;
            if (callback != 0) {
                callback(&task);
            }
        }
        if (data_021ff6ec == 0) {
            break;
        }
        thread->unk_c0 = 0;
        func_020c51ac(prevIRQState);
    }
    func_020c3d00();
}
