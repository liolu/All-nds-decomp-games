/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_02082758(); /* extern */
extern M2C_UNK data_0210bc08;

void func_0203a06c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02004f60(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x48));
        var_r4 += 1;
    } while (var_r4 < 3);
    func_02082758(&data_0210bc08, 0, 0xF);
    func_02082758(&data_0210bc08, 1, 0xE);
}
