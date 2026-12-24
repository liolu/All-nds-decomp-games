/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200efcc();
s32 func_0200f8c4();
s32 func_0200eeb4();       /* extern */
extern M2C_UNK func_0201067c;
extern M2C_UNK func_0201078c;

s32 func_02010d10(s32 arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r5;
    u16 temp_r0_2;

    temp_r5 = func_0200efcc();
    temp_r0 = func_0200eeb4(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    if ((M2C_FIELD(arg0, u16 *, 0x80E) == 0) ||
        ((temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x816), temp_r2 = M2C_FIELD((temp_r5 + (temp_r0_2 * 4)), s32 *, 0xC0),
          (temp_r2 != (s32) &func_0201078c)) &&
         (temp_r2 != (s32) &func_0201067c))) {
        return 3;
    }
    func_0200f8c4(temp_r0_2, 0, 0);
    M2C_FIELD(arg0, u16 *, 0x80E) = 0U;
    M2C_FIELD(arg0, s16 *, 0x81C) = 0;
    return 0;
}
