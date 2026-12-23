/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007d00();                            /* extern */
M2C_UNK func_02023a3c();                      /* extern */
extern M2C_UNK data_020b75e0;

void *func_02064a9c(void *arg0, void *arg1) {
    func_02007d00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b75e0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) M2C_FIELD(arg1, s32 *, 8);
    func_02023a3c(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
    return arg0;
}
