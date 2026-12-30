#include "m2c.h"

s32 OS_KillThreadWithPriority(s32, s32, s32);

s32 OS_GetThreadPriority();

void OS_KillThread(s32 thread, s32 arg) {
    OS_KillThreadWithPriority(thread, arg, OS_GetThreadPriority());
}
