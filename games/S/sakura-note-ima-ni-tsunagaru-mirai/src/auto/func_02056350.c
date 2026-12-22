#include "m2c.h"

s32 func_0203c76c();                  /* extern */
s32 func_0203dfb4(); /* extern */
M2C_UNK func_0203ebdc();               /* extern */
M2C_UNK func_0203ebe8();                /* extern */
M2C_UNK func_0203ed50();                    /* extern */
M2C_UNK func_0203ef50();                /* extern */
extern M2C_UNK data_02092214;
extern M2C_UNK data_02092218;
extern M2C_UNK data_021bca48;

s32 func_02056350(void *arg0, u32 arg1) {
    s32 temp_r0_2;
    s32 var_r2;
    s32 var_r4;
    s8 temp_r0;
    s8 temp_r3;

    var_r4 = -1;
    var_r2 = -1;
    if ((M2C_FIELD(arg0, u8 *, 0xC9) != 0) && (temp_r0 = M2C_FIELD(arg0, s8 *, 0xC5), (temp_r0 != -1))) {
        switch (arg1) {
            default:
            /* fallthrough */
            case 0:
                if ((s32) temp_r0 < 0x14) {
                    var_r2 = 0;
                }
                break;
            case 1:
                if ((s32) temp_r0 >= 0x14) {
                    if ((s32) temp_r0 < 0x28) {
                        var_r2 = 1;
                    }
                }
                break;
            case 2:
                if ((s32) temp_r0 >= 0x28) {
                    if ((s32) temp_r0 < 0x3C) {
                        var_r2 = 2;
                    }
                }
                break;
            case 3:
                if ((s32) temp_r0 >= 0x3C) {
                    if ((s32) temp_r0 < 0x50) {
                        var_r2 = 3;
                    }
                }
                break;
            case 4:
                if ((s32) temp_r0 >= 0x50) {
                    var_r2 = 4;
                }
                break;
        }
        if (var_r2 >= 0) {
            var_r4 = func_0203dfb4(&data_021bca48, 2, -1, 0x10A4, 0x10A3, 0x10A5, 0x10A6);
            if (var_r4 >= 0) {
                temp_r0_2 = func_0203c76c(&data_021bca48, var_r4);
                if (temp_r0_2 != 0) {
                    func_0203ebe8(temp_r0_2, 0);
                    func_0203ed50(temp_r0_2, 0x1D4C);
                    func_0203ef50(temp_r0_2, 5);
                    temp_r3 = M2C_FIELD(arg0, s8 *, 0xC5);
                    func_0203ebdc(temp_r0_2, *((M2C_UNK *) ((s8 *) &data_02092214 + (temp_r3 * 8))),
                                  *((M2C_UNK *) ((s8 *) &data_02092218 + (temp_r3 * 8))));
                }
            }
        }
    }
    return var_r4;
}
