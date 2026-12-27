/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_020c39f4();  /* extern */
M2C_UNK func_020c3bd0(); /* extern */
M2C_UNK func_020c3f6c();       /* extern */
extern s32 data_02150b28;

void func_020bda78(void) {
    s32 var_r2;

    if (data_02150b28 != -1) {
        func_020c3bd0(data_02150b28, 0x04000330, 0, 0x10, 0, 0);
        func_020c39f4(data_02150b28, 0x04000360, 0, 0x60);
    } else {
        func_020c3f6c(0, 0x04000330, 0x10);
        func_020c3f6c(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
