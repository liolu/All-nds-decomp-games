#include "m2c.h"

M2C_UNK func_ov008_021be11c(); /* extern */
M2C_UNK func_ov008_021c9070();                      /* extern */
M2C_UNK func_ov008_021cab00();               /* extern */
extern M2C_UNK data_ov008_021fd54c;

void func_ov008_021c4d98(void) {
    func_ov008_021cab00(0);
    if (M2C_FIELD(&data_ov008_021fd54c, s32 *, 8) != 0) {
        func_ov008_021be11c(4, M2C_FIELD(&data_ov008_021fd54c, s32 *, 8), 0);
        M2C_FIELD(&data_ov008_021fd54c, s32 *, 8) = 0;
    }
    func_ov008_021c9070();
    if (M2C_FIELD(&data_ov008_021fd54c, s32 *, 0) != 0) {
        func_ov008_021be11c(4, M2C_FIELD(&data_ov008_021fd54c, s32 *, 0), 0);
        M2C_FIELD(&data_ov008_021fd54c, s32 *, 0) = 0;
    }
    M2C_FIELD(&data_ov008_021fd54c, s8 *, 0x1C) = 0;
    M2C_FIELD(&data_ov008_021fd54c, s8 *, 0x1D) = 0;
}
