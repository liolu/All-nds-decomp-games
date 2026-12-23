/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02115118();          /* extern */
M2C_UNK func_02115218(); /* extern */
M2C_UNK func_0211548c();               /* extern */
extern s32 data_02153224;

void func_02112738(void) {
    s32 var_r2;

    if (data_02153224 != -1) {
        func_02115218(data_02153224, 0x04000330, 0, 0x10, 0, 0);
        func_02115118(data_02153224, 0x04000360, 0, 0x60);
    } else {
        func_0211548c(0, 0x04000330, 0x10);
        func_0211548c(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
