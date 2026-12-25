/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02048c24();
s32 func_02048bb8();
s32 func_02048c2c();
extern M2C_UNK data_02094cd4;

s32 func_02048c68(s32 arg0) {
    s32 var_r9;
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_02094cd4, s32 *, 0x30);
    temp_r1 = func_02048c24(arg0) & 7;
    if (temp_r1 != 0) {
        func_02048bb8(arg0, 8 - temp_r1);
    }
    var_r9 = func_02048bb8(arg0, 0xC);
    if (func_02048c2c(arg0) == 0) {
        do {
            if ((var_r9 & temp_r4) == 0xFFF) {
                return 1;
            }
            if (var_r9 == 0x8001000C) {
                return 2;
            }
            var_r9 = func_02048bb8(arg0, 4) | (var_r9 * 0x10);
        } while (func_02048c2c(arg0) == 0);
    }
    return -1;
}
