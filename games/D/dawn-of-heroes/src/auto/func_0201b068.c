/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0201ac98();                      /* extern */
extern M2C_UNK data_020bfed4;

void func_0201b068(void *arg0) {
    s32 var_r4;

    M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s16 *, 0xEC) = 0x1F5;
    M2C_FIELD(arg0, s32 *, 8)                                     = (s32) (2 | M2C_FIELD(arg0, s32 *, 8));
    var_r4                                                        = 0;
    do {
        func_0201ac98(arg0 + 0x54 + (var_r4 * 0x24));
        var_r4 += 1;
    } while (var_r4 < 4);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
