/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202950c();       /* extern */
M2C_UNK func_02088b60();                            /* extern */
M2C_UNK func_02088c30();                      /* extern */
extern s32 data_020d497c;

s32 func_02088abc(void *arg0) {
    s32 sp0;
    s32 var_r4;
    void *temp_r5;

    func_02088b60();
    func_02088c30(arg0);
    var_r4 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        temp_r5 = arg0 + 0x18;
        func_0202950c(&sp0, temp_r5, temp_r5);
        if (sp0 == 0) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        return 0;
    }
    return data_020d497c;
}
