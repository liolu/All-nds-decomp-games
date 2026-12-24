/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
extern M2C_UNK data_020d6230;

s32 func_02005318(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0                                = func_02006e9c();
    temp_r4                                = M2C_FIELD(&data_020d6230, s32 *, 0x10);
    M2C_FIELD(&data_020d6230, s32 *, 0x10) = arg0;
    func_02006eb0(temp_r0);
    return temp_r4;
}
