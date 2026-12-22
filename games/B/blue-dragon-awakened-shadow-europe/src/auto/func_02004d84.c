/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02008ff0();  /* extern */
M2C_UNK func_0200914c(); /* extern */
M2C_UNK func_020097d0();       /* extern */
extern s32 data_020e5b24;

void func_02004d84(void) {
    s32 var_r2;

    if (data_020e5b24 != -1) {
        func_0200914c(data_020e5b24, 0x04000330, 0, 0x10, 0, 0);
        func_02008ff0(data_020e5b24, 0x04000360, 0, 0x60);
    } else {
        func_020097d0(0, 0x04000330, 0x10);
        func_020097d0(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
