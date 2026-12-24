/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov011_02222e74();                          /* extern */
M2C_UNK func_ov011_022233c4();                /* extern */
M2C_UNK func_ov011_02223500();           /* extern */
s32 func_ov011_02223508();                    /* extern */
M2C_UNK func_ov011_02223550();           /* extern */
s32 func_ov011_0222375c();                       /* extern */
M2C_UNK func_ov011_02223a04();                      /* extern */
M2C_UNK func_ov011_02223a14();                      /* extern */

void func_ov011_02223988(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;

    if (func_ov011_0222375c(arg0 + 0x2C) != 0x7F) {
        var_r4 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x50) > 0) {
            do {
                func_ov011_02223550(arg0 + 0x75C, var_r4);
                if (func_ov011_02222e74() != 0) {
                    func_ov011_02223550(arg0 + 0x75C, var_r4);
                    func_ov011_02223a04();
                }
                var_r4 += 1;
            } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x50));
        }
    }
    var_r4_2 = 0;
    if (func_ov011_02223508(arg0 + 0x2C) > 0) {
        do {
            func_ov011_02223500(arg0 + 0x5C, var_r4_2);
            func_ov011_02223a14();
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov011_02223508(arg0 + 0x2C));
    }
    func_ov011_022233c4(arg0 + 0x988);
}
