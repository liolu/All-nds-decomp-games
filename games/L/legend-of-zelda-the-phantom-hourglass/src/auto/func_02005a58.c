/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0200721c();  /* extern */
M2C_UNK func_02007378(); /* extern */
M2C_UNK func_020078f4();       /* extern */
extern s32 data_027e0000;

void func_02005a58(void) {
    s32 var_r2;

    if (data_027e0000 != -1) {
        func_02007378(data_027e0000, 0x04000330, 0, 0x10, 0, 0);
        func_0200721c(data_027e0000, 0x04000360, 0, 0x60);
    } else {
        func_020078f4(0, 0x04000330, 0x10);
        func_020078f4(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
