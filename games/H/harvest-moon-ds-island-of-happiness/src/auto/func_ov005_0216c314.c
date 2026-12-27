#include "m2c.h"

M2C_UNK func_ov008_021be11c(); /* extern */
M2C_UNK func_ov008_021cb950();                      /* extern */
extern M2C_UNK data_ov005_02181bc0;

void func_ov005_0216c314(void) {
    if (M2C_FIELD(&data_ov005_02181bc0, s32 *, 0x54) != 0) {
        func_ov008_021be11c(0, M2C_FIELD(&data_ov005_02181bc0, s32 *, 0x54), 0);
        M2C_FIELD(&data_ov005_02181bc0, s32 *, 0x54) = 0;
    }
    if (M2C_FIELD(&data_ov005_02181bc0, s32 *, 0x60) != 0) {
        func_ov008_021be11c(0, M2C_FIELD(&data_ov005_02181bc0, s32 *, 0x60), 0);
        M2C_FIELD(&data_ov005_02181bc0, s32 *, 0x64) = 0;
        M2C_FIELD(&data_ov005_02181bc0, s32 *, 0x60) = 0;
    }
    func_ov008_021cb950();
    M2C_FIELD(&data_ov005_02181bc0, s32 *, 4) = 2;
}
