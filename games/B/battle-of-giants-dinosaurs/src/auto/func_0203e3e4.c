/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020402f0();          /* extern */
M2C_UNK func_02040450(); /* extern */
M2C_UNK func_020406ec();               /* extern */
extern s32 data_020b5698;

void func_0203e3e4(void) {
    s32 var_r2;

    if (data_020b5698 != -1) {
        func_02040450(data_020b5698, 0x04000330, 0, 0x10, 0, 0);
        func_020402f0(data_020b5698, 0x04000360, 0, 0x60);
    } else {
        func_020406ec(0, 0x04000330, 0x10);
        func_020406ec(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
