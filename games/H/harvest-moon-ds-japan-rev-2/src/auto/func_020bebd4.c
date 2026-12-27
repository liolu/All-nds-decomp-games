/* compiler: 1.2/base */
#include "m2c.h"

s16 func_020bef64();     /* extern */
extern M2C_UNK data_0215ee00;
extern M2C_UNK data_0218cfd4;
extern s32 data_021c230c;

void func_020bebd4(s32 arg0, s32 arg1) {
    s16 sp0;
    s32 temp_r4;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0xFFFF) {
        var_r1 = 0xFFFF;
    }
    sp0                                           = (s16) var_r1;
    temp_r4                                       = data_021c230c + 0x7350;
    M2C_FIELD((temp_r4 + (arg0 * 2)), s16 *, 0xC) = func_020bef64(&sp0, &data_0218cfd4, &data_0215ee00);
}
