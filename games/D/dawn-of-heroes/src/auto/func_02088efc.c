/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02088f28();     /* extern */
extern void *data_020c752c;

void func_02088efc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r2;

    temp_r2                                 = M2C_FIELD(data_020c752c, s16 *, 0x2280);
    M2C_FIELD(data_020c752c, s16 *, 0x2280) = 0;
    func_02088f28(temp_r2, arg0, arg1, arg2, arg3);
}
