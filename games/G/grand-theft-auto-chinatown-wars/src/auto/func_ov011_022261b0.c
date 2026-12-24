/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov011_022261b0(void *arg0, s32 arg1) {
    *((s32 *) (0xC + ((s8 *) arg0))) = (s32) ((0x03FFFFFF & (*((s32 *) (((s8 *) arg0) - -0xC)))) | (arg1 << 0x1A));
}
