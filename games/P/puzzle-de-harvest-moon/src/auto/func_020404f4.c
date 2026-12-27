/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02043920();  /* extern */
M2C_UNK func_02043a7c(); /* extern */
M2C_UNK func_02043df0();       /* extern */
extern s32 data_02067350;

void func_020404f4(void) {
    s32 var_r2;

    if (data_02067350 != -1) {
        func_02043a7c(data_02067350, 0x04000330, 0, 0x10, 0, 0);
        func_02043920(data_02067350, 0x04000360, 0, 0x60);
    } else {
        func_02043df0(0, 0x04000330, 0x10);
        func_02043df0(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
