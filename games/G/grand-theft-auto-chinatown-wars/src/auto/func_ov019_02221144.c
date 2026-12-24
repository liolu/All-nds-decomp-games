/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a862c();
extern M2C_UNK data_021ec7a8;

void func_ov019_02221144(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg0, s32 *, 0x60);
    M2C_FIELD(arg0, s32 *, 0x6C) = _s32_div_f(M2C_FIELD(arg0, s32 *, 0x64), 0xA);
    M2C_FIELD(arg0, s32 *, 0x70) = ((M2C_FIELD(arg0, s32 *, 0x64)) % (0xA));
    func_020a862c(&data_021ec7a8, 0x4CE, 0x50, 0x35, arg0 + 0x68, arg0 + 0x6C, arg0 + 0x70, 0, 0, 0, 0, 0);
}
