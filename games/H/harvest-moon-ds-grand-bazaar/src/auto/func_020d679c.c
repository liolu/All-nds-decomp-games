#include "m2c.h"

M2C_UNK func_020c6b24();                            /* extern */
s32 func_020d6844();                /* extern */
M2C_UNK func_020d68c0();                            /* extern */
M2C_UNK func_020d6988();                            /* extern */
M2C_UNK func_020d6c00();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e5f14();                            /* extern */
M2C_UNK func_020ec83c();                            /* extern */
M2C_UNK func_020ece9c();                            /* extern */
M2C_UNK func_020ed768();                            /* extern */
M2C_UNK func_020ed900();                     /* extern */
M2C_UNK func_020f2244();                   /* extern */
M2C_UNK *func_020f2254();                           /* extern */
extern M2C_UNK data_02151140;
extern M2C_UNK data_0227e24c;
extern M2C_UNK func_020d752c;

s32 func_020d679c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK *temp_r6;

    M2C_FIELD(&data_0227e24c, s32 *, 4) = arg0;
    if (func_020d6844(arg1, arg2) == 0) {
        return -1;
    }
    temp_r6 = func_020f2254();
    func_020f2244(&data_02151140);
    M2C_FIELD(&data_0227e24c, u8 *, 1) = 0U;
    func_020d68c0();
    func_020d6988();
    func_020e5f14();
    func_020d6c58(&func_020d752c);
    do {
        func_020ec83c();
        M2C_FIELD(&data_0227e24c, M2C_UNK(**)(), 0xC)();
        func_020ed900(0);
        func_020ece9c();
        func_020ed768();
        func_020c6b24();
    } while (M2C_FIELD(&data_0227e24c, u8 *, 1) == 0);
    func_020d6c00();
    func_020f2244(temp_r6);
    return 0;
}
