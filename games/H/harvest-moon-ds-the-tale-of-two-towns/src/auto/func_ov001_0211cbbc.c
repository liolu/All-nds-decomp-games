/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0211ab64();                          /* extern */
extern s32 data_02051a4c;
extern u8 data_0205a798;
extern u8 data_0205a7ad;
extern M2C_UNK data_ov001_0219c4fc;

s32 func_ov001_0211cbbc(void) {
    s32 var_r0;

    if (data_0205a7ad != 0) {
        if (data_0205a798 == func_ov001_0211ab64()) {
            var_r0 = M2C_FIELD(&data_ov001_0219c4fc, s32 *, 0x18);
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (data_02051a4c == 1) {
        return M2C_FIELD(&data_ov001_0219c4fc, s32 *, 0xC);
    }
    return M2C_FIELD(&data_ov001_0219c4fc, s32 *, 0x18);
}
