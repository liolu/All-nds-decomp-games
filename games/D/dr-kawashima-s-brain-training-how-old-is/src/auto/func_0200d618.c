/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
s32 func_0200d758();
extern M2C_UNK data_020d8280;

s32 func_0200d618(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02006e9c();
    if (M2C_FIELD(&data_020d8280, s32 *, 0) != 0) {
        func_02006eb0(temp_r0);
        return 1;
    }
    M2C_FIELD(&data_020d8280, s32 *, 0) = 1;
    func_02006eb0(temp_r0);
    M2C_FIELD(&data_020d8280, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020d8280, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020d8280, s32 *, 8)    = arg0;
    M2C_FIELD(&data_020d8280, s32 *, 4)    = arg1;
    M2C_FIELD(&data_020d8280, s32 *, 0x10) = arg2;
    if (func_0200d758() != 0) {
        return 0;
    }
    return 3;
}
