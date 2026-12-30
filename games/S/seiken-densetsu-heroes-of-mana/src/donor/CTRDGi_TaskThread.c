/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200ff84 from atama-de-do-kotencotenco/src/donor/func_0200ff84.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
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
typedef void (*OSThreadDestructor)(void *);
typedef struct OSThreadLinkedList {
    OSThread *prev;
    OSThread *next;
} OSThreadLinkedList;
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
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
extern void OS_SleepThread(OSThreadQueue *queue);
extern void OS_ExitThread(void);
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 irq_flag);
extern void MI_CpuFill8(register void *dest, register u8 value, register u32 count);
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
extern UnkCtrdgThread *ctrdgi_task_work;
extern UnkCtrdgTask ctrdgi_task_list;
extern void OS_ExitThread(void);
extern void CTRDGi_TaskThread(void *arg);
extern UnkCtrdgThread *ctrdgi_task_work;
extern UnkCtrdgTask ctrdgi_task_list;
void CTRDGi_TaskThread(void *arg) {
    UnkCtrdgThread *const thread = (UnkCtrdgThread *) arg;
    UnkCtrdgTask task;

    for (;;) {
        u32 prevIRQState;

        MI_CpuFill8(&task, 0, sizeof(task));

        prevIRQState = OS_DisableInterrupts();
        while (thread->unk_c0 == 0) {
            OS_SleepThread(0);
        }
        task = *thread->unk_c0;
        OS_RestoreInterrupts(prevIRQState);

        if (task.unk_00 != 0) {
            task.unk_08 = task.unk_00(&task);
        }

        prevIRQState = OS_DisableInterrupts();
        {
            const UnkCtrdgTaskCallback callback = task.unk_04;
            ctrdgi_task_list.unk_22             = 0;
            if (callback != 0) {
                callback(&task);
            }
        }
        if (ctrdgi_task_work == 0) {
            break;
        }
        thread->unk_c0 = 0;
        OS_RestoreInterrupts(prevIRQState);
    }
    OS_ExitThread();
}
