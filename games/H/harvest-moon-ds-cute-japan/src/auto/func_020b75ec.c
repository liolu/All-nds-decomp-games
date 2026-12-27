/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02006850();                /* extern */
s32 *func_02006864();                 /* extern */
s32 func_020b7708();                             /* extern */
s32 func_020b79cc();                           /* extern */
extern M2C_UNK data_021922e4;
extern M2C_UNK data_021922e8;
extern s32 data_021eeebc;

s32 func_020b75ec(s32 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r6;

    if (func_020b7708(*arg0) == 0) {
        return -1;
    }
    temp_r6                      = ((*arg0 - 1) * 0x24) + (data_021eeebc + 0x52A4);
    sp0                          = M2C_FIELD(temp_r6, u16 *, 4) + arg1;
    M2C_FIELD(temp_r6, u16 *, 4) = (u16) *func_02006864(&data_021922e8, func_02006850(&data_021922e4, &sp0));
    return func_020b79cc(arg0);
}
