/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200d294();                             /* extern */
s8 func_02023f04();                      /* extern */
extern s32 data_020bbefc;

void func_02023d34(void *arg0, s32 arg1) {
    s32 var_r4;

    data_020bbefc = arg1;
    if (func_0200d294(4) == 0) {
        var_r4 = 0;
        if ((s32) M2C_FIELD(arg0, u8 *, 0xA) > 0) {
            do {
                M2C_FIELD((arg0 + var_r4), s8 *, 5) = func_02023f04(arg0, var_r4);
                var_r4 += 1;
            } while (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0xA));
        }
    }
    data_020bbefc = 0;
}
