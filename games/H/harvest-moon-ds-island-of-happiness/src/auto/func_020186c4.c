/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0201c4b4();  /* extern */
M2C_UNK func_0201c610(); /* extern */
M2C_UNK func_0201cc6c();       /* extern */
extern s32 data_020ce948;

void func_020186c4(void) {
    s32 var_r2;

    if (data_020ce948 != -1) {
        func_0201c610(data_020ce948, 0x04000330, 0, 0x10, 0, 0);
        func_0201c4b4(data_020ce948, 0x04000360, 0, 0x60);
    } else {
        func_0201cc6c(0, 0x04000330, 0x10);
        func_0201cc6c(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
