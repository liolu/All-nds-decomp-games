/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
s32 func_0200bdb0();
extern M2C_UNK data_020d8204;

s32 func_0200c070(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02006e9c();
    if (M2C_FIELD(&data_020d8204, s32 *, 0) != 0) {
        func_02006eb0(temp_r0);
        return 1;
    }
    M2C_FIELD(&data_020d8204, s32 *, 0) = 1;
    func_02006eb0(temp_r0);
    M2C_FIELD(&data_020d8204, s32 *, 4) = arg0;
    M2C_FIELD(&data_020d8204, s32 *, 8) = arg1;
    if (func_0200bdb0() != 0) {
        return 0;
    }
    return 3;
}
