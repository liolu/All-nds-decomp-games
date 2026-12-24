/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020abffc();          /* extern */
s32 func_020ac164();                        /* extern */
s32 func_ov060_022235f4();                  /* extern */
s32 func_ov060_022235fc();                       /* extern */

void func_ov060_02223588(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov060_022235fc(arg0 + 0xDC8) > 0) {
        do {
            func_ov060_022235f4(arg0 + 0xDC8, var_r4);
            if (func_020a74d8() != 0) {
                func_ov060_022235f4(arg0 + 0xDC8, var_r4);
                if ((func_020a6f30() != 0) && (func_020ac164(func_ov060_022235f4(arg0 + 0xDC8, var_r4), 2) == 0)) {
                    func_020abffc(func_ov060_022235f4(arg0 + 0xDC8, var_r4), 5, 0x32, 0);
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov060_022235fc(arg0 + 0xDC8));
    }
}
