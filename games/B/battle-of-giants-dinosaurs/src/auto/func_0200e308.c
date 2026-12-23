/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();                      /* extern */
M2C_UNK func_02007e88();                      /* extern */
M2C_UNK func_02007e9c();                      /* extern */
s32 func_0203d7e8();                             /* extern */
M2C_UNK func_0205a3cc();                         /* extern */
extern M2C_UNK data_020d0a94;

void func_0200e308(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r1_2;

    func_0205a3cc(arg0 + 0xA0);
    M2C_FIELD(arg0, s32 *, 0xA8) = 1;
    M2C_FIELD(arg0, s32 *, 0xB8) = func_0203d7e8(0x0400006C);
    M2C_FIELD(arg0, s32 *, 0xBC) = func_0203d7e8(0x0400106C);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xAC);
    var_r1                       = 1;
    if ((temp_r0 != 0) && (temp_r0 != 2)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
            var_r1_2 = -0x10;
        } else {
            var_r1_2 = 0x10;
        }
    } else {
        var_r1_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = var_r1_2;
    func_02007e44(arg0 + 0xD0);
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &data_020d0a94;
    M2C_FIELD(arg0, u8 *, 0xD8)       = 1U;
    if (M2C_FIELD(arg0, u8 *, 0xD8) != 0) {
        func_02007e88(arg0 + 0xD0);
    } else {
        func_02007e9c(arg0 + 0xD0);
    }
    M2C_FIELD(arg0, s8 *, 0xCC) = 1;
}
