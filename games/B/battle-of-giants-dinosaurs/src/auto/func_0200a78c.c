/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02007d00();                            /* extern */
M2C_UNK func_0200a814();              /* extern */
M2C_UNK func_02010368();                      /* extern */
M2C_UNK func_02053294();                      /* extern */
M2C_UNK func_02092ac8();                      /* extern */
extern M2C_UNK data_020b0884;
extern s32 data_020b5ca4;

void *func_0200a78c(void *arg0) {
    u32 var_r0;
    void *temp_r7;

    func_02007d00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b0884;
    func_0200a814(arg0 + 0x10, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x20;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_02053294(arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    func_02010368(arg0 + 0x98);
    func_02092ac8(arg0 + 0x110);
    var_r0                        = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, u16 *, 0xC)   = (u16) (4 | M2C_FIELD(arg0, u16 *, 0xC));
    do {
        temp_r7 = arg0 + (var_r0 * 4);
        var_r0 += 1;
        M2C_FIELD(temp_r7, s32 *, 0x140) = (s32) data_020b5ca4;
        M2C_FIELD(temp_r7, s32 *, 0x154) = 0;
    } while (var_r0 < 5U);
    return arg0;
}
