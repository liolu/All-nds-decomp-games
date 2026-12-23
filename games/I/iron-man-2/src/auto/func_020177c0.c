/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02014c5c();                                /* extern */
s32 *func_02017880();                      /* extern */
extern M2C_UNK (*data_021827c8)(s32);
extern s32 data_021a5864;
extern M2C_UNK data_021ab214;

void func_020177c0(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;

    if (arg0 != 0) {
        var_r4 = 1;
        if ((data_021a5864 != 0) && (func_02014c5c() != 0)) {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            data_021827c8(arg0);
            return;
        }
        temp_r0 = func_02017880(&data_021ab214);
        if (temp_r0 != NULL) {
            *temp_r0 = arg0;
        }
    }
}
