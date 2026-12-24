/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov083_02225c6c();                      /* extern */
M2C_UNK func_ov083_022270a0();              /* extern */

void func_ov083_02227234(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov083_022270a0(arg0 + 0x1C, var_r5);
        func_ov083_02225c6c();
        var_r5 += 1;
    } while (var_r5 < 7);
}
