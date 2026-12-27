#include "m2c.h"

void *func_02063430();                           /* extern */
extern s32 data_0211520c;

s32 func_020b6e00(void) {
    s32 var_r0;

    if (M2C_FIELD(func_02063430(data_0211520c), s32 *, 0x7BC) != 0) {
        if ((s32) M2C_FIELD(M2C_FIELD(func_02063430(data_0211520c), void **, 0x7BC), s32 *, 0x18) <= 9) {
            var_r0 = 0x14000;
        } else {
            var_r0 = 0xA000;
        }
        return var_r0;
    }
    return 0;
}
