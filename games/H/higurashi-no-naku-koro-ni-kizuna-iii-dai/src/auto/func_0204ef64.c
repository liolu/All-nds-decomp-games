#include "m2c.h"

s32 func_0204dd04();                                /* extern */
s32 func_0204f03c();          /* extern */
M2C_UNK func_0204f0e4();                            /* extern */
s32 func_02050b08();                                /* extern */
M2C_UNK func_020536d4();          /* extern */
M2C_UNK func_0205376c(); /* extern */
M2C_UNK func_02054da4();                            /* extern */
extern M2C_UNK data_020e9b80;
extern M2C_UNK data_020e9b8c;
extern M2C_UNK data_0210da1c;

s32 func_0204ef64(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r0;

    if ((arg0 < 0) || (arg1 < 0) || (arg2 == 0)) {
        func_0205376c(0, &data_020e9b80, -2);
        return -2;
    }
    if (M2C_FIELD(&data_0210da1c, s32 *, 0xC) != 0) {
        func_020536d4(0, &data_020e9b8c);
        return -1;
    }
    M2C_FIELD(&data_0210da1c, s32 *, 0xC) = 1;
    func_02054da4();
    temp_r0 = func_0204f03c(arg0, arg1, arg2, arg3);
    if (temp_r0 != 0) {
        func_0204f0e4();
        return temp_r0;
    }
    if (func_02050b08() != 0) {
        func_0204f0e4();
        return -1;
    }
    if (func_0204dd04() == 0) {
        return 0;
    }
    func_0204f0e4();
    return -1;
}
