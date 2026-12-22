/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

M2C_UNK func_020056cc(); /* extern */
M2C_UNK func_0200589c(); /* extern */
M2C_UNK func_02005f88();       /* extern */
extern s32 data_020e5a4c;

void func_02034568(void) {
    s32 var_r2;

    if (data_020e5a4c != -1) {
        func_0200589c(data_020e5a4c, 0x04000330, 0, 0x10, 0, 0, 1);
        func_020056cc(data_020e5a4c, 0x04000360, 0, 0x60, 1);
    } else {
        func_02005f88(0, 0x04000330, 0x10);
        func_02005f88(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
