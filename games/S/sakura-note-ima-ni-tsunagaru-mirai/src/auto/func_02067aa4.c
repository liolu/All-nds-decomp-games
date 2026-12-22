#include "m2c.h"

M2C_UNK func_0203ec88();             /* extern */
s32 func_020580cc();                 /* extern */

void func_02067aa4(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x772) = arg1;
    M2C_FIELD(arg0, s16 *, 0x774) = arg2;
    M2C_FIELD(arg0, s16 *, 0x776) = arg3;
    func_0203ec88(func_020580cc(arg0, 0), (s8) ((s16) M2C_FIELD(arg0, s16 *, 0x772) >> 8),
                  (s8) ((s16) M2C_FIELD(arg0, s16 *, 0x774) >> 8), (s8) ((s16) M2C_FIELD(arg0, s16 *, 0x776) >> 8));
}
