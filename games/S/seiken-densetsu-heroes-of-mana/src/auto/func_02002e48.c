#include "m2c.h"

s32 func_02002eb0();
s32 func_0200f948(M2C_UNK, M2C_UNK, s32);
M2C_UNK func_02010910();
M2C_UNK func_020142b4(M2C_UNK *, s32, s32);
s32 func_02014248(M2C_UNK *, s32, M2C_UNK);
extern M2C_UNK data_02038540;

s32 func_02002e48(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = func_02002eb0();
    if (*arg2 == 0) {
        return 0;
    }
    if (func_02014248(&data_02038540, temp_r1, 0) == 0) {
        func_02010910();
    }
    temp_r0 = func_0200f948(0, -1, *arg2);
    func_020142b4(&data_02038540, temp_r0, *arg2);
    return temp_r0;
}
