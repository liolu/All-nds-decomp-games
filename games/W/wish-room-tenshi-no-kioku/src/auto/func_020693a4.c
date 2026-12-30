/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02004f48();                         /* extern */
M2C_UNK func_02082ba8(); /* extern */
extern M2C_UNK data_0210bc88;

s32 func_020693a4(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02004f48(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x34));
        var_r4 += 1;
    } while (var_r4 < 2);
    func_02082ba8(&data_0210bc88, 0, 0xF);
    func_02082ba8(&data_0210bc88, 1, 0xE);
    return 1;
}
