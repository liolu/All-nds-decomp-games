/* compiler: dsi/1.2 */
#include "m2c.h"

extern u8 data_0205a6b0;
extern M2C_UNK data_ov001_021717e4;

s32 func_ov001_020cd89c(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_ov001_021717e4, void **, 0x20) == NULL) {
        return 0;
    }
    if (data_0205a6b0 == 4) {
        if (((s32) M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 4) >=
             (s32) M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 0xC)) &&
            ((s32) M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 8) >=
             (s32) M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 0x10))) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (data_0205a6b0 == 0xC) {
        if (((s32) M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 4) <=
             (s32) M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 0xC)) &&
            ((s32) M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 8) >=
             (s32) M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 0x10))) {
            return 1;
        }
        return 0;
    }
    return 0;
}
