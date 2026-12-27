#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
s32 func_ov008_021abde4();                   /* extern */
extern M2C_UNK data_ov008_021fb700;

s32 func_ov008_021ae01c(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5                                   = func_0201c04c();
    temp_r6                                   = M2C_FIELD(&data_ov008_021fb700, s32 *, 0);
    temp_r7                                   = M2C_FIELD(&data_ov008_021fb700, s32 *, 4);
    M2C_FIELD(&data_ov008_021fb700, s32 *, 0) = 0;
    M2C_FIELD(&data_ov008_021fb700, s32 *, 4) = 0;
    temp_r4                                   = func_ov008_021abde4(arg0);
    M2C_FIELD(&data_ov008_021fb700, s32 *, 0) = temp_r6;
    M2C_FIELD(&data_ov008_021fb700, s32 *, 4) = temp_r7;
    func_0201c060(temp_r5);
    return temp_r4;
}
