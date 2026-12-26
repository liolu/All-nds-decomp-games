/* compiler: 1.2/sp2p3  */
/* func_020145fc from cooking-mama/src/donor/func_020145fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct OSThread {
    u8 padding[0xc0];
} OSThread;
typedef struct StructANN StructANN;
struct StructANN {
    StructANN *next;
    u32 active : 1;
    u32 priority : 31;
    void (*callback2)(StructANN *entry);
    void (*callback)(StructANN *entry);
    u32 value10;
    u32 value14;
    u32 value18;
    u32 value1c;
};
typedef struct GlobalANWork {
    OSThread thread;
    StructANN *volatile head;
    StructANN stopEntry;
} GlobalANWork;
extern int MBi_IsTaskAvailable(void);
extern void func_02010910(void);
extern int OS_GetThreadPriority(OSThread *thread);
extern u32 func_02010560(void);
extern void OS_WakeupThreadDirect(OSThread *thread);
extern void func_02010574(u32 irqState);
extern GlobalANWork *mbi_task_work;
void MBi_SetTask(StructANN *entry, void (*callback2)(StructANN *entry), void (*callback)(StructANN *entry), u32 priority) {
    GlobalANWork *work = mbi_task_work;
    u32 irqState;

    if (MBi_IsTaskAvailable() == 0) {
        func_02010910();
    }
    if (entry->active != 0) {
        func_02010910();
    }

    if (priority > 31) {
        u32 threadPriority = OS_GetThreadPriority(&work->thread);

        if (priority == 32) {
            if (threadPriority != 0) {
                priority = threadPriority - 1;
            } else {
                priority = 0;
            }
        } else if (priority == 33) {
            if (threadPriority < 31) {
                priority = threadPriority + 1;
            } else {
                priority = 31;
            }
        } else if (priority == 34) {
            priority = threadPriority;
        } else {
            priority = 31;
        }
    }

    irqState         = func_02010560();
    entry->active    = 1;
    entry->priority  = priority;
    entry->callback2 = callback2;
    entry->callback  = callback;

    if (work->head == 0) {
        if (entry == &work->stopEntry) {
            mbi_task_work = 0;
        }
        work->head = entry;
        OS_WakeupThreadDirect(&work->thread);
    } else {
        StructANN *current = work->head;

        if (entry == &work->stopEntry) {
            while (current->next != 0) {
                current = current->next;
            }
            current->next = entry;
            mbi_task_work = 0;
        } else if (current->priority > priority) {
            work->head  = entry;
            entry->next = current;
        } else {
            while (current->next != 0 && current->next->priority <= priority) {
                current = current->next;
            }
            entry->next   = current->next;
            current->next = entry;
        }
    }

    func_02010574(irqState);
}
