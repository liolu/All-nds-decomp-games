#include "m2c.h"

M2C_UNK func_0200bc5c();                   /* extern */
s32 func_02080e30();                    /* extern */
M2C_UNK func_020814e4();                            /* extern */
M2C_UNK func_02081528();                            /* extern */
s32 func_020815a8();                                /* extern */
s32 func_020e3218();                       /* extern */
M2C_UNK func_020e3400();                            /* extern */
extern M2C_UNK data_0212d6c8;
extern M2C_UNK data_0212d6d4;
extern M2C_UNK data_0212d6e0;
extern M2C_UNK data_0212d6f0;
extern M2C_UNK data_0212d704;
extern M2C_UNK data_0212d714;
extern M2C_UNK data_0212d724;
extern M2C_UNK data_0212d734;
extern M2C_UNK data_02168fd0;

void func_020e3344(void) {
    func_020e3400();
    func_0200bc5c(&data_0212d6c8);
    M2C_FIELD(&data_02168fd0, s32 *, 0) = func_02080e30(func_020e3218(&data_0212d6d4), 1);
    M2C_FIELD(&data_02168fd0, s32 *, 4) = func_02080e30(func_020e3218(&data_0212d6e0), 1);
    func_0200bc5c(&data_0212d6f0);
    func_020e3218(&data_0212d704);
    func_020814e4();
    func_020e3218(&data_0212d714);
    M2C_FIELD(&data_02168fd0, s32 *, 8) = func_020815a8();
    func_020e3218(&data_0212d724);
    M2C_FIELD(&data_02168fd0, s32 *, 0xC) = func_020815a8();
    func_020e3218(&data_0212d734);
    M2C_FIELD(&data_02168fd0, s32 *, 0x10) = func_020815a8();
    func_02081528();
}
