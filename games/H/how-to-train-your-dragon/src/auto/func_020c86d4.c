/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020cc83c();          /* extern */
M2C_UNK func_020cc93c(); /* extern */
M2C_UNK func_020ccdec();               /* extern */
extern s32 data_020fc4c8;

void func_020c86d4(void) {
    s32 var_r2;

    if (data_020fc4c8 != -1) {
        func_020cc93c(data_020fc4c8, 0x04000330, 0, 0x10, 0, 0);
        func_020cc83c(data_020fc4c8, 0x04000360, 0, 0x60);
    } else {
        func_020ccdec(0, 0x04000330, 0x10);
        func_020ccdec(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
