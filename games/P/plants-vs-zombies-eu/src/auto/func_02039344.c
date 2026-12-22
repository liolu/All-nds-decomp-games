/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202cf88();                   /* extern */
s32 func_02039394();                         /* extern */
s32 func_020c14d8();                             /* extern */
extern s32 data_02109edc;

s32 func_02039344(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4_2 = data_02109edc;
    temp_r4   = (func_020c14d8(M2C_FIELD(arg0, s32 *, 0x14)) * 0x18) + (temp_r4_2 + 0x364);
    return (s32) (func_0202cf88(M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8), func_02039394(arg1)) * 0x3208) >>
           0xC;
}
