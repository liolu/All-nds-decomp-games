/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0202a5ac();  /* extern */
M2C_UNK func_0202a708(); /* extern */
M2C_UNK func_0202aaa4();       /* extern */
extern s32 data_020e4284;

void func_020241a8(void) {
    s32 var_r2;

    if (data_020e4284 != -1) {
        func_0202a708(data_020e4284, 0x04000330, 0, 0x10, 0, 0);
        func_0202a5ac(data_020e4284, 0x04000360, 0, 0x60);
    } else {
        func_0202aaa4(0, 0x04000330, 0x10);
        func_0202aaa4(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
