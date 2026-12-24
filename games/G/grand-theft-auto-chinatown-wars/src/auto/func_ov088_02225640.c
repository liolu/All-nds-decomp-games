/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020af454();                         /* extern */
s32 func_ov088_022244c0();                          /* extern */
M2C_UNK func_ov088_0222559c();              /* extern */
M2C_UNK func_ov088_02225688();                   /* extern */

void func_ov088_02225640(s32 arg0) {
    s32 var_r5;

    var_r5 = 8;
loop_1:
    func_ov088_0222559c(arg0 + 0x1C, var_r5);
    if (func_ov088_022244c0() == 0) {
        var_r5 += 1;
        if (var_r5 >= 0xD) {
            if (func_02016cd0(arg0 + 0x778) != 0) {
                func_020af454(arg0);
                func_02016c80(arg0 + 0x778);
                func_ov088_02225688(arg0);
            }
        } else {
            goto loop_1;
        }
    }
}
