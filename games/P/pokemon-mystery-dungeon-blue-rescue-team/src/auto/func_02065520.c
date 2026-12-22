/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02011cb4();                    /* extern */
s32 func_0201eff8();                                /* extern */
extern void *data_02133bc0;

void func_02065520(s32 arg0) {
    s32 var_r1;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;

    var_r4 = arg0;
    if (func_0201eff8() != 2) {
        var_r1 = 0xE;
    } else {
        var_r1 = 0xC;
    }
    if ((var_r4 < 0) || (var_r4 > 7)) {
        var_r4 = 0;
    }
    var_r6   = 0;
    var_r4_2 = M2C_FIELD(M2C_FIELD(data_02133bc0, void **, 0xC), s32 *, 4) + (var_r4 << 6);
    do {
        func_02011cb4(var_r6 + (var_r1 * 0x10), var_r4_2);
        var_r6 += 1;
        var_r4_2 += 4;
    } while (var_r6 < 0x10);
}
