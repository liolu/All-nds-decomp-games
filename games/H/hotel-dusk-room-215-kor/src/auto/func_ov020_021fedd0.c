#include "m2c.h"

M2C_UNK func_02027654();             /* extern */
s32 func_02082270();              /* extern */
extern M2C_UNK data_0210c074;

s32 func_ov020_021fedd0(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_02082270(&data_0210c074, 0) != 0) {
                func_02027654(arg0 + 0xC, 0x3C);
                M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
            }
            break;
        case 1:
            if (func_02082270(&data_0210c074, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
                M2C_FIELD(arg0, s16 *, 0x2B2) = -1;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
            }
            break;
    }
    return 0;
}
