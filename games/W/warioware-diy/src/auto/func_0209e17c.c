#include "m2c.h"

M2C_UNK func_0209397c();     /* extern */
M2C_UNK func_02093e0c();                /* extern */
M2C_UNK func_020956d8();       /* extern */
s32 func_020971d4();           /* extern */
s32 func_0209e078();                                /* extern */
extern M2C_UNK data_021d7048;

s32 func_0209e17c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0209e078();
    if (temp_r0 == 0) {
        return 8;
    }
    func_020956d8(arg0, temp_r0, arg1);
    func_02093e0c(temp_r0, arg1);
    temp_r4 = func_020971d4(0xA, temp_r0, 0);
    func_0209397c(&data_021d7048, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
