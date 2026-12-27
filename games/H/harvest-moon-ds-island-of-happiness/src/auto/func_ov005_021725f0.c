#include "m2c.h"

M2C_UNK func_ov008_021bee04();                      /* extern */
M2C_UNK func_ov008_021c299c();                      /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_021725f0(void) {
    s32 temp_r1;

    func_ov008_021bee04();
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 5) != 0) {
        M2C_FIELD(&data_ov005_02186178, s8 *, 3) = 1;
        return 0x16;
    }
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 6) != 0) {
        return 0xF;
    }
    if (M2C_FIELD(&data_ov005_02186178, s32 *, 0x18) == 1) {
        temp_r1                                      = M2C_FIELD(&data_ov005_02186178, s32 *, 0x14) - 1;
        M2C_FIELD(&data_ov005_02186178, s32 *, 0x14) = temp_r1;
        if (temp_r1 < 0) {
            func_ov008_021c299c();
            return 0xF;
        }
    }
    return 0x14;
}
