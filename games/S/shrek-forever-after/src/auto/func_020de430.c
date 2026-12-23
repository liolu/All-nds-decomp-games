/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020de5c4();                         /* extern */
M2C_UNK func_020de6a8();          /* extern */
s32 func_020ecce8();                                /* extern */
extern M2C_UNK data_02149ee4;
extern M2C_UNK data_02149f24;

s32 func_020de430(s32 arg0, s32 arg1) {
    s32 var_r4;

    if ((func_020ecce8() == 0) || (M2C_FIELD(&data_02149ee4, s32 *, 0xC) != 4)) {
        return 4;
    }
    var_r4                                = 5;
    M2C_FIELD(&data_02149ee4, s32 *, 0xC) = 5;
    func_020de6a8(arg0, arg1, 0, 0xFC);
    if (func_020de5c4(M2C_FIELD(&data_02149f24, u8 *, 0x18), 0) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
