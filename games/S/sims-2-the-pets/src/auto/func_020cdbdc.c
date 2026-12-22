/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_01ff9118();                      /* extern */
M2C_UNK func_01ff918c();                      /* extern */
M2C_UNK func_01ff92b8();                      /* extern */
s32 func_020cd0d8();                                /* extern */
s32 func_020cd548();                        /* extern */
M2C_UNK func_020ce1ac();                      /* extern */
M2C_UNK func_020ce1e4();                 /* extern */
extern s32 data_0213f84c;

s32 func_020cdbdc(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r2;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
    var_r4  = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r1 & 1) || (var_r4 == 0)) {
        if (temp_r1 & 2) {
            func_01ff9118(arg0 + 0x20);
        }
        func_020ce1ac(arg0 + 0x20);
        var_r4                       = func_020cd548(data_0213f84c, M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(arg0, s32 *, 0x1C) = var_r4;
        if (var_r4 != 0) {
            func_020ce1e4(arg0 + 0x20, func_020cd0d8());
            if (M2C_FIELD(arg0, s32 *, 0x3C) & 2) {
                temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x34);
                var_r2    = 0;
                if ((temp_r1_2 & 2) && !(temp_r1_2 & 4)) {
                    var_r2 = 1;
                }
                if (var_r2 == 0) {
                    func_01ff92b8(arg0 + 0x20);
                }
                func_01ff918c(arg0 + 0x20);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) & ~2);
        }
    }
    if (var_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) & ~1);
    }
    return var_r4;
}
