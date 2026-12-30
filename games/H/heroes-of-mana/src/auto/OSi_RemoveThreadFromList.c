#include "m2c.h"

typedef struct OSThread {
    u8 pad_0[0x68];
    struct OSThread *next;
} OSThread;

typedef struct OSiSystem {
    u8 pad_0[0x2C];
    OSThread *threadList;
} OSiSystem;

extern OSiSystem OSi_SystemCallbackInSwitchThread;

void OSi_RemoveThreadFromList(OSThread *thread) {
    OSThread *prev = NULL;
    OSThread *cur  = OSi_SystemCallbackInSwitchThread.threadList;

    while (cur != NULL && cur != thread) {
        prev = cur;
        cur  = cur->next;
    }
    if (prev == NULL) {
        OSi_SystemCallbackInSwitchThread.threadList = thread->next;
        return;
    }
    prev->next = thread->next;
}
