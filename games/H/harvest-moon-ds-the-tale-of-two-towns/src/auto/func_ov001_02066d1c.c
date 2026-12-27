/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02001058();                             /* extern */
extern M2C_UNK data_02052698;
extern u8 data_0205a798;

s32 func_ov001_02066d1c(void *arg0) {
    s32 var_r0;
    void *temp_r5;

    temp_r5 = (M2C_UNK *) ((s8 *) &data_02052698 + (data_0205a798 << 7));
    if (M2C_FIELD(arg0, u8 *, 0x34) == M2C_FIELD(temp_r5, u8 *, 0x34)) {
        if ((func_02001058(M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(temp_r5, s32 *, 0)) > 0x14000) ||
            (func_02001058(M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(temp_r5, s32 *, 4)) > 0x10000)) {
            if ((s32) M2C_FIELD(arg0, s16 *, 0x58) > 0x12C) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        M2C_FIELD(arg0, s16 *, 0x58) = 0;
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x58) > 0x12C) {
        return 1;
    }
    return 0;
}
