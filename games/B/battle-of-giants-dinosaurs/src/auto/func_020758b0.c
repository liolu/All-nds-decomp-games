/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02075898();                            /* extern */
extern M2C_UNK data_020b8248;

void *func_020758b0(void *arg0, void *arg1) {
    func_02075898();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8248;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0xB0);
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) M2C_FIELD(arg1, s32 *, 0xBC);
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = (s32) M2C_FIELD(arg1, s32 *, 0xC0);
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
