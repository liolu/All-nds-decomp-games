/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov011_02222e74();                          /* extern */
M2C_UNK func_ov011_02223550();           /* extern */
M2C_UNK func_ov011_02223558();                      /* extern */

void func_ov011_02223518(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) > 0) {
        do {
            func_ov011_02223550(arg0 + 0x75C, var_r4);
            if (func_ov011_02222e74() != 0) {
                func_ov011_02223550(arg0 + 0x75C, var_r4);
                func_ov011_02223558();
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x50));
    }
}
