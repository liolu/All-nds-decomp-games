/* compiler: 2.0/sp2p2 -O4,s */
#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_02083478(); /* extern */
extern M2C_UNK data_0210c074;

s32 func_02069b04(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02004f38(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x34));
        var_r4 += 1;
    } while (var_r4 < 2);
    func_02083478(&data_0210c074, 0, 0xF);
    func_02083478(&data_0210c074, 1, 0xE);
    return 1;
}
