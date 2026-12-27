#include "m2c.h"

M2C_UNK func_0201aeb8();     /* extern */
M2C_UNK func_0201b380();                /* extern */
M2C_UNK func_0201ceb4();       /* extern */
s32 func_0201e474();           /* extern */
s32 func_02025978();                                /* extern */
extern M2C_UNK data_020ebf08;

s32 func_02025a7c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_02025978();
    if (temp_r0 == 0) {
        return 8;
    }
    func_0201ceb4(arg0, temp_r0, arg1);
    func_0201b380(temp_r0, arg1);
    temp_r4 = func_0201e474(0xA, temp_r0, 0);
    func_0201aeb8(&data_020ebf08, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
