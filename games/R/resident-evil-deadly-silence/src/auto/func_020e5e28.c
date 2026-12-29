/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern void (*data_02152cb0)(void *, s32, s32);

void func_020e5e28(s32 arg0, s32 arg1, s32 arg2) {
    if (data_02152cb0 == 0) {
        return;
    }
    data_02152cb0(data_02152cb4, arg1, arg2);
}
