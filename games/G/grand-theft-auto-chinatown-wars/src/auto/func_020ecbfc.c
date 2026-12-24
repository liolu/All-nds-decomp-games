/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ecbfc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3D0) = (s32) ((0xFFFFF7FF & M2C_FIELD(arg0, s32 *, 0x3D0)) | ((u32) (arg1 << 0x1F) >> 0x14));
}
