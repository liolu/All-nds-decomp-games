/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0200ed20();  /* extern */
M2C_UNK func_0200ee7c(); /* extern */
M2C_UNK func_0200f278();       /* extern */
extern s32 data_02092e18;

void func_0200b5ec(void) {
    s32 var_r2;

    if (data_02092e18 != -1) {
        func_0200ee7c(data_02092e18, 0x04000330, 0, 0x10, 0, 0);
        func_0200ed20(data_02092e18, 0x04000360, 0, 0x60);
    } else {
        func_0200f278(0, 0x04000330, 0x10);
        func_0200f278(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
