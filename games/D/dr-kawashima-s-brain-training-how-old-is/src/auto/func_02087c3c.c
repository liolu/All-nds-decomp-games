/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f8c4();     /* extern */
s32 func_02010214(); /* extern */
extern s32 data_020e394c;
extern s32 data_020e3950;
extern s32 data_020e3954;
extern void *data_020e3960;
extern s32 data_020e397c;
extern s32 data_020e3980;
extern M2C_UNK func_02087fa4;
extern M2C_UNK func_02088118;

s32 func_02087c3c(void) {
    u16 var_r0;

    if ((data_020e397c == 0) && (func_0200f8c4(4, &func_02087fa4, 0) != 0)) {
        return 0;
    }
    if (M2C_FIELD(data_020e3960, u16 *, 0x16) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (func_02010214(&func_02088118, data_020e3980, (u16) data_020e394c, data_020e3950, (s32) (u16) data_020e3954,
                      (s32) var_r0, 0, 0, 0, 0, 0) != 2) {
        return 0;
    }
    return 1;
}
