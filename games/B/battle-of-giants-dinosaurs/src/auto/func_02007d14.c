/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007d00();                            /* extern */
M2C_UNK func_02007d58();                      /* extern */
M2C_UNK func_02007d74();                      /* extern */
extern M2C_UNK data_020b02e4;

void *func_02007d14(void *arg0) {
    func_02007d00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b02e4;
    func_02007d58(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x14;
    M2C_FIELD(arg0, s8 *, 0x2C)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2D)  = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    func_02007d74(arg0 + 0x38);
    M2C_FIELD(arg0, void **, 0x20) = arg0;
    return arg0;
}
