/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e0728;

void func_0204c194(s32 *arg0, void *arg1) {
    *arg0 = (s32) M2C_FIELD((data_027e0728 + (((u32) (M2C_FIELD(arg1, s32 *, 0x1C4) << 0x17) >> 0x1A) * 0x10)), s16 *, 0xA);
}
