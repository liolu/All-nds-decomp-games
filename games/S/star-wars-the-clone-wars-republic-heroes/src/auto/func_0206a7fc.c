/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204ff28();                         /* extern */
M2C_UNK func_0204ff34();                         /* extern */
M2C_UNK func_02050430();                            /* extern */
s32 func_02050448();                             /* extern */
M2C_UNK func_02050c0c();                   /* extern */
u16 func_020559b0();                                /* extern */
extern M2C_UNK data_020bc218;
extern M2C_UNK func_0206a9dc;

void *func_0206a7fc(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK saved_reg_r6;
    s32 var_r6;
    u8 var_r0;

    var_r6                           = saved_reg_r6;
    M2C_FIELD(arg0, s32 *, 4)        = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020bc218;
    M2C_FIELD(arg0, s32 *, 0x10)     = arg1;
    M2C_FIELD(arg0, s32 *, 0x14)     = 2;
    M2C_FIELD(arg0, u16 *, 8)        = func_020559b0();
    func_0204ff28(M2C_FIELD(arg0, u16 *, 8));
    switch (arg2) {                                 /* irregular */
        case 0:
            var_r6 = 0x901;
            break;
        case 1:
            var_r6 = 0xD01;
            break;
        case 2:
            var_r6 = 0x1001;
            break;
    }
    if (func_02050448(var_r6) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0) = var_r0;
    if (M2C_FIELD(arg0, u8 *, 0) != 0) {
        func_02050430();
    }
    func_02050c0c(&func_0206a9dc);
    func_0204ff34(M2C_FIELD(arg0, u16 *, 8));
    return arg0;
}
