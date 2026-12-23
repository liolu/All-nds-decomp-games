/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02002260();             /* extern */
extern s32 data_020a06bc;
extern s32 data_020a8530;
extern M2C_UNK data_020a8534;
extern M2C_UNK data_020a8558;
extern void *data_020a8580;

s32 func_02002880(s32 arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_02002260(8, arg1, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0)          = 0;
        M2C_FIELD(&data_020a8558, s32 *, 0xC) = -1;
        M2C_FIELD(&data_020a8558, s32 *, 0)   = 0;
        M2C_FIELD(&data_020a8534, s32 *, 0)   = 0;
        M2C_FIELD(&data_020a8534, s32 *, 4)   = 0;
        M2C_FIELD(&data_020a8558, s32 *, 4)   = 0;
        M2C_FIELD(temp_r0, s32 *, 4)          = 0;
        data_020a8530                         = 0;
        data_020a06bc                         = 0x17A2;
    }
    data_020a8580 = temp_r0;
    return arg0;
}
