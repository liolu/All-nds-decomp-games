#include "m2c.h"

s32 func_ov008_021b9da4();                  /* extern */
s32 func_ov008_021c0754();                          /* extern */
extern M2C_UNK data_ov008_021fd538;

s32 func_ov008_021c1844(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), s32 *, 0x18);
    if (temp_r4 == 0) {
        return 0;
    }
    temp_r0 = func_ov008_021b9da4(func_ov008_021c0754(), (arg0 * 0xC) + temp_r4);
    if ((temp_r0 != 0) && (temp_r0 != -1)) {
        return temp_r0;
    }
    return 0;
}
