#include "m2c.h"

s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
M2C_UNK func_020452c4();            /* extern */
s32 func_0204a418();                                /* extern */
s32 func_0204a47c();                /* extern */
M2C_UNK func_0204a8bc();                            /* extern */
extern M2C_UNK data_02079340;

s32 func_0204a20c(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02043588();
    if (func_0204a418() != 0) {
        func_0204359c(temp_r4);
        return 3;
    }
    temp_r0 = func_0204a47c(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0204a8bc();
    func_020452c4(0xA, 0);
    M2C_FIELD(&data_02079340, s32 *, 4) = 0;
    M2C_FIELD(&data_02079340, s16 *, 0) = 0;
    func_0204359c(temp_r4);
    return 0;
}
