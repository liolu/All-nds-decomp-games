/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f7634();                  /* extern */
M2C_UNK func_020f7654();             /* extern */
M2C_UNK func_020f76c8();    /* extern */
M2C_UNK func_020f7ae8(); /* extern */
M2C_UNK func_020f7d14();                      /* extern */
extern u16 data_021697bc;

void func_020ec678(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK saved_reg_r5;
    M2C_UNK var_r1;
    M2C_UNK var_r2;
    M2C_UNK var_r3;
    M2C_UNK var_r5;
    s8 var_r1_2;
    u32 temp_r0;

    var_r5  = saved_reg_r5;
    var_r1  = arg1;
    var_r2  = arg2;
    var_r3  = arg3;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x40) - 0xA8;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r1 = 0xAF;
            var_r2 = 0xAA;
            var_r3 = 0x2D;
            var_r5 = 2;
            break;
        case 1:
            var_r1 = 0x3A;
            var_r2 = 0xD6;
            var_r3 = 0x2E;
            var_r5 = 1;
            break;
        case 2:
            var_r1 = 0x60;
            var_r2 = 0x7B;
            var_r3 = 0x2E;
            var_r5 = 2;
            break;
        case 3:
            var_r1 = 0xBC;
            var_r2 = 0x7B;
            var_r3 = 0x2E;
            var_r5 = 2;
            break;
        case 4:
            var_r1 = 0x118;
            var_r2 = 0x7B;
            var_r3 = 0x2E;
            var_r5 = 2;
            break;
        case 5:
            var_r1 = 0xC0;
            var_r2 = 0xAA;
            var_r3 = 0x2D;
            var_r5 = 2;
            break;
        case 6:
            var_r1 = 0;
            var_r2 = 0;
            var_r3 = 0x2D;
            var_r5 = 2;
            break;
        case 7:
            var_r1 = 0x38;
            var_r2 = 0x3D;
            var_r3 = 0x2D;
            var_r5 = 3;
            break;
    }
    func_020f7ae8(arg0, var_r1, var_r2, var_r3);
    func_020f7654(arg0, 3);
    func_020f76c8(arg0, 0, var_r5);
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0xAF) {
        var_r1_2 = 0;
    } else {
        var_r1_2 = 2;
    }
    M2C_FIELD(arg0, s8 *, 0x1D) = var_r1_2;
    func_020f7d14(arg0);
    func_020f7634(arg0, (u8) data_021697bc);
}
