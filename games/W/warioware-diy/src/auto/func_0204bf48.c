/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_020b6384(); /* extern */
M2C_UNK func_ov002_021ed10c();                      /* extern */
extern M2C_UNK data_020c0544;
extern M2C_UNK data_020c2828;

s32 func_0204bf48(void *arg0) {
    void *var_r0;
    void *var_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0xD5) == 0) {
        M2C_FIELD(arg0, u8 *, 0xD5) = 1U;
        var_r0                      = M2C_FIELD(arg0, void **, 8);
        if (var_r0 != NULL) {
            var_r0 = func_020b6384(var_r0, &data_020c0544, &data_020c2828, -1);
        }
        if (var_r0 != NULL) {
            func_ov002_021ed10c();
            return 0;
        }
        goto block_5;
    }
block_5:
    var_r0_2 = M2C_FIELD(arg0, void **, 8);
    if (var_r0_2 != NULL) {
        var_r0_2 = func_020b6384(var_r0_2, &data_020c0544, &data_020c2828, -1);
    }
    if ((var_r0_2 != NULL) && (((u32) (M2C_FIELD(var_r0_2, u8 *, 0x2DC53) << 0x1D) >> 0x1F) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) (M2C_FIELD(arg0, u8 *, 0x21) & ~1);
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0xD5) = 0U;
    return 0;
}
