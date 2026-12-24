/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203504c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((0xFFFFDFFF & M2C_FIELD(arg0, u16 *, 0xEC4)) | ((u32) (arg1 << 0x1F) >> 0x12));
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) (0xFFFFBFFF & M2C_FIELD(arg0, u16 *, 0xEC4));
}
