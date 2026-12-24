/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov180_02234dc4(void *arg0, s32 arg1) {
    *((u8 *) (((s8 *) arg0) + 0x12)) = (u8) ((3 & (*((u8 *) (((s8 *) arg0) + 0x12)))) | (((u32) (arg1 << 0x1C)) >> 0x1A));
}
