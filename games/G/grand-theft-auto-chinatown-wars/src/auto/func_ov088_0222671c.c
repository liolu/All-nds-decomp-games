/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov088_022257e0();              /* extern */
s32 func_ov088_02225828();                  /* extern */
M2C_UNK func_ov088_02226798();                      /* extern */

void func_ov088_0222671c(s32 arg0) {
    s32 var_r4;

    func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 0), 1);
    func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 1), 1);
    func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 4), 1);
    func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 5), 1);
    func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 6), 1);
    func_ov088_022257e0(func_ov088_02225828(arg0 + 0x1C, 7), 1);
    var_r4 = 0;
    do {
        func_ov088_02225828(arg0 + 0x1C, var_r4);
        func_ov088_02226798();
        var_r4 += 1;
    } while (var_r4 < 0xB);
}
