/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02032950();
void func_02022ad8();
extern M2C_UNK data_021de1d8;

void func_0202df44(void *arg0, s32 arg1) {
    if ((arg1 != 0) && (((u32) (M2C_FIELD(arg0, u16 *, 0x200) << 0x1A) >> 0x1F) == 0) && (func_02032950((s32) arg0) != 0)) {
        func_02022ad8((s32) &data_021de1d8, func_02032950((s32) arg0) + 0x8A);
    }
    M2C_FIELD(arg0, u16 *, 0x200) = (u16) ((M2C_FIELD(arg0, u16 *, 0x200) & ~0x20) | ((u32) (arg1 << 0x1F) >> 0x1A));
}
