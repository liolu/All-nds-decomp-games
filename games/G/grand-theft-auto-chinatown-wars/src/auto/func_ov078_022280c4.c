/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                          /* extern */
M2C_UNK func_020a72ac();                      /* extern */
s32 func_020a74d8();                          /* extern */

void func_ov078_022280c4(void *arg0) {
    s32 var_r7;
    void *var_r4;
    void *var_r5;

    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x410) > 0) {
        var_r4 = arg0 + 0x18C;
        var_r5 = arg0;
        do {
            if ((func_020a74d8(var_r4) != 0) && (func_020a6f30(var_r4) == 0) && (M2C_FIELD(var_r5, u8 *, 0x240) != 0)) {
                M2C_FIELD(var_r5, u8 *, 0x240) = 0U;
                func_020a72ac(var_r4);
                M2C_FIELD(arg0, s32 *, 0x40C) = (s32) (M2C_FIELD(arg0, s32 *, 0x40C) - 1);
            }
            var_r7 += 1;
            var_r4 += 8;
            var_r5 += 0x18;
        } while (var_r7 < (s32) M2C_FIELD(arg0, s32 *, 0x410));
    }
}
