/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201547c();            /* extern */
M2C_UNK func_02020318();                 /* extern */
M2C_UNK func_02025da8();        /* extern */
s32 func_ov003_0228a6c4();                          /* extern */
extern void *data_ov003_022af540;

s32 func_ov003_0228a6d0(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r0;

    if (arg1 == 0) {
        return -1;
    }
    data_ov003_022af540 = arg0;
    func_02025da8(data_ov003_022af540, 0, func_ov003_0228a6c4());
    M2C_FIELD(data_ov003_022af540, s32 *, 0x1A90) = 0;
    M2C_FIELD(data_ov003_022af540, s16 *, 0x1A94) = 0;
    func_02020318(data_ov003_022af540 + 0x1A96, 0xA001);
    var_r0 = func_0201547c(data_ov003_022af540, arg1, arg2);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
