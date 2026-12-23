/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02018d8c();     /* extern */
M2C_UNK func_02018eb0(); /* extern */
M2C_UNK func_020193b8();               /* extern */
extern s32 data_0205dc30;

void func_0201c204(void) {
    s32 var_r2;

    if (data_0205dc30 != -1) {
        func_02018eb0(data_0205dc30, 0x04000330, 0, 0x10, 0, 0, 1);
        func_02018d8c(data_0205dc30, 0x04000360, 0, 0x60, 1);
    } else {
        func_020193b8(0, 0x04000330, 0x10);
        func_020193b8(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
