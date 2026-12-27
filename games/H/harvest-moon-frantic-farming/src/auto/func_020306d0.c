#include "m2c.h"

s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
M2C_UNK func_0202d0e8();            /* extern */
s32 func_020308dc();                                /* extern */
s32 func_02030940();                /* extern */
M2C_UNK func_02030d80();                            /* extern */
extern M2C_UNK data_02103040;

s32 func_020306d0(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0202cc6c();
    if (func_020308dc() != 0) {
        func_0202cc80(temp_r4);
        return 3;
    }
    temp_r0 = func_02030940(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02030d80();
    func_0202d0e8(0xA, 0);
    M2C_FIELD(&data_02103040, s32 *, 4) = 0;
    M2C_FIELD(&data_02103040, s16 *, 0) = 0;
    func_0202cc80(temp_r4);
    return 0;
}
