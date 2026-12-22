/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000e54();             /* extern */
u32 func_0200123c();                /* extern */
M2C_UNK func_0203ef04();                     /* extern */
s32 func_02046a90();                   /* extern */
s32 func_02046af4();                   /* extern */
s32 func_020540f8();                        /* extern */
s32 func_02054334();                /* extern */
M2C_UNK func_02097b58();                     /* extern */
extern M2C_UNK data_02141230;
extern s32 data_02141fec;
extern M2C_UNK data_0214490c;
extern s32 data_027c0004;
extern M2C_UNK data_027c0078;
extern M2C_UNK data_027c0084;

s32 func_0203f698(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r4;
    s32 var_r5;

    if (*((M2C_UNK *) ((s8 *) &data_027c0084 + (data_027c0004 * 0x8C))) == 8) {
        return 0;
    }
    var_r4 = 0;
    if ((arg1 == 0x184) || (M2C_FIELD(arg0, u8 *, 0x104) != 0x10)) {
        var_r4 = 1;
        var_r5 = 0;
    } else if (arg1 == 0xF8) {
        if (func_02046af4(&data_02141230, (u8) data_02141fec) == 1) {
            var_r5 = 1;
        } else if ((s32) data_02141fec < 0x14) {
            var_r4 = 9;
            var_r5 = 0;
        } else {
            var_r4 = 1;
            var_r5 = 0;
        }
    } else if ((arg1 == 0xCD) && (func_02046a90(&data_02141230, (u8) data_02141fec) == 1)) {
        var_r4 = 1;
        var_r5 = 0;
    } else if (func_020540f8(arg1, arg2) != 0) {
        var_r5 = 1;
    } else if (func_02046af4(&data_02141230, (u8) data_02141fec) == 0) {
        var_r4 = 1;
        var_r5 = 0;
    } else if ((arg1 >= 0x68) && (arg1 <= 0x71)) {
        if ((u32) M2C_FIELD(&data_0214490c, u8 *, 8) < 0x3FU) {
            if (arg2 & 3) {
                var_r5 = 0;
                var_r4 = 3;
            } else {
                var_r5 = 1;
            }
        } else {
            var_r4 = 4;
            var_r5 = 0;
        }
    } else if ((arg1 >= 0xB9) && (arg1 <= 0xC4)) {
        var_r5 = 0;
        var_r4 = 3;
    } else if ((arg1 < 0xE0) || (arg1 == 0xE1)) {
        if ((u32) M2C_FIELD(&data_0214490c, u8 *, 8) < 0x3FU) {
            var_r5 = 1;
        } else {
            var_r4 = 4;
            var_r5 = 0;
        }
    } else {
        var_r4 = 3;
        var_r5 = 0;
    }
    if (arg1 == 0xD3) {
        if ((func_02054334(4, 5) == 1) && (data_02141fec == 0x47)) {
            var_r5 = 1;
        } else {
            var_r4 = 1;
            var_r5 = 0;
        }
    }
    if ((var_r5 == 1) && (arg1 == 0xE1) && (func_0200123c(5, 0xE1) > 5U)) {
        var_r4 = 1;
        var_r5 = 0;
    }
    if (var_r5 == 1) {
        func_02000e20(arg0, 0x16);
        func_02000e54(arg0, 0);
        M2C_FIELD(arg0, s8 *, 0x120)  = 1;
        M2C_FIELD(arg0, s32 *, 0x124) = (s32) (*((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))) - 7);
        func_02097b58(9);
        return 1;
    }
    func_0203ef04(var_r4);
    return 0;
}
