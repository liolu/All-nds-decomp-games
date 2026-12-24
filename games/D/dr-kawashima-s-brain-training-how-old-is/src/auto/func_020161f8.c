/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */
s32 func_02016288();                                /* extern */
M2C_UNK func_02017be8();                   /* extern */
s32 func_02017df0();                                /* extern */
extern void *data_020da0b8;
extern M2C_UNK func_0201627c;

s32 func_020161f8(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_02006e9c();
    if (M2C_FIELD(data_020da0b8, u16 *, 0x526) == 0) {
        M2C_FIELD(data_020da0b8, s32 *, 0x5E4) = 0;
        M2C_FIELD(data_020da0b8, u16 *, 0x526) = 1U;
        if (func_02017df0() != 0) {
            func_02017be8(&func_0201627c);
            var_r5 = 0;
        } else {
            var_r5 = func_02016288();
        }
    }
    func_02006eb0(temp_r4);
    return var_r5;
}
