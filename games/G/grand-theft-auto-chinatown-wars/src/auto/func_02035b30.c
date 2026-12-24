/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02035b60();
void func_02035b30(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((0xFFFFF7FF & M2C_FIELD(arg0, u16 *, 0xEC4)) | ((u32) (arg1 << 0x1F) >> 0x14));
    if (((u32) (M2C_FIELD(arg0, u16 *, 0xEC4) << 0x14) >> 0x1F) != 0) {
        M2C_FIELD(arg0, s8 *, 0xED6) = 0;
    }
    func_02035b60((s32) arg0);
}
