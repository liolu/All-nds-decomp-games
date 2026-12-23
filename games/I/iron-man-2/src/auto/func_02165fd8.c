/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0216842c();     /* extern */
M2C_UNK func_02168564(); /* extern */
M2C_UNK func_02168a68();               /* extern */
extern s32 data_021a3628;

void func_02165fd8(void) {
    s32 var_r2;

    if (data_021a3628 != -1) {
        func_02168564(data_021a3628, 0x04000330, 0, 0x10, 0, 0, 1);
        func_0216842c(data_021a3628, 0x04000360, 0, 0x60, 1);
    } else {
        func_02168a68(0, 0x04000330, 0x10);
        func_02168a68(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
