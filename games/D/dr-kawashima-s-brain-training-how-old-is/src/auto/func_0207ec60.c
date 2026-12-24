/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
s32 func_02007bb8();
extern M2C_UNK data_020e2dc8;

s32 func_0207ec60(s32 arg0) {
    s32 sp0[5];
    s32 temp_r0;
    u16 temp_r4;

    temp_r0 = func_02006e9c();
    temp_r4 = 1 << arg0;
    if (!(M2C_FIELD(&data_020e2dc8, u16 *, 2) & temp_r4)) {
        func_02006eb0(temp_r0);
        return 0;
    }
    func_02007bb8(&data_020e2dc8, sp0, 0xE);
    func_02006eb0(temp_r0);
    if (M2C_FIELD(sp0, u16 *, 4) & temp_r4) {
        return 2;
    }
    if (M2C_FIELD(sp0, u16 *, 6) & temp_r4) {
        return 3;
    }
    if (M2C_FIELD(sp0, u16 *, 8) & temp_r4) {
        return 4;
    }
    if (M2C_FIELD(sp0, u16 *, 10) & temp_r4) {
        return 5;
    }
    if (M2C_FIELD(sp0, u16 *, 12) & temp_r4) {
        return 6;
    }
    return 1;
}
