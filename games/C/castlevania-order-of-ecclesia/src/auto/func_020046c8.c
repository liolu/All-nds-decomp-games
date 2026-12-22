/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02008238();  /* extern */
M2C_UNK func_02008414(); /* extern */
M2C_UNK func_02008a70();       /* extern */
extern s32 data_020d8004;

void func_020046c8(void) {
    s32 var_r2;

    if (data_020d8004 != -1) {
        func_02008414(data_020d8004, 0x04000330, 0, 0x10, 0, 0);
        func_02008238(data_020d8004, 0x04000360, 0, 0x60);
    } else {
        func_02008a70(0, 0x04000330, 0x10);
        func_02008a70(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
