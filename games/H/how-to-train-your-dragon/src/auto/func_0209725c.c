/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020241d0();                             /* extern */
void *func_02048158();        /* extern */
extern M2C_UNK data_020e14fc;
extern M2C_UNK data_020e2074;
extern void *data_021096b0;

void func_0209725c(s32 arg0) {
    s32 var_r4;
    s32 var_r5;
    s8 var_r0;
    void *temp_r6;

    var_r5 = 0;
    if ((s32) M2C_FIELD(data_021096b0, s32 *, 8) > 0) {
        do {
            var_r4 = M2C_FIELD(func_02048158(arg0 + 0x220, &data_020e2074, var_r5), s32 *, 0x18);
            if (var_r4 != 0) {
                var_r4 -= 4;
            }
            temp_r6 = func_02048158(data_021096b0 + 8, &data_020e14fc, var_r5);
            if (func_020241d0(var_r4) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            M2C_FIELD(temp_r6, s8 *, 0xC) = var_r0;
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(data_021096b0, s32 *, 8));
    }
}
