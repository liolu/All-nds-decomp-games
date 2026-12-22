/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
s32 func_02049fb4();                                /* extern */
s32 func_0204a7a0();                    /* extern */
M2C_UNK func_020660a8();                            /* extern */
M2C_UNK func_02077fd4();                            /* extern */
extern M2C_UNK data_021143c0;

void func_0204a758(void) {
    s32 temp_r5;

    temp_r5 = func_02049fb4();
    func_02035f40(func_0201b55c(), M2C_FIELD(&data_021143c0, s32 *, 0xC));
    M2C_FIELD(&data_021143c0, s32 *, 0xC) = 0;
    if (func_0204a7a0(temp_r5 + 0x24, 1) == 0) {
        func_020660a8();
    }
    func_02077fd4();
}
