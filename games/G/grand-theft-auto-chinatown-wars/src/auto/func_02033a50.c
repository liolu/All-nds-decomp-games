/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02033a50(void *arg0, s32 arg1) {
    *((s32 *) (((s8 *) arg0) + 0x1F0)) =
        (s32) ((0xfffbffff & (*((s32 *) (((s8 *) arg0) + 0x1F0)))) | (((u32) (arg1 << 0x1F)) >> 13));
}
