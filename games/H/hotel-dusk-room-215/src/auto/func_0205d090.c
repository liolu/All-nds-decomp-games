#include "m2c.h"

M2C_UNK func_0205d028();             /* extern */

void func_0205d090(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 2) * 2)), s16 *, 6) = arg2;
    M2C_FIELD(arg0, s16 *, 2)                                     = (s16) (M2C_FIELD(arg0, s16 *, 2) + arg1);
    if ((s32) M2C_FIELD(arg0, s16 *, 2) <= (s32) M2C_FIELD(arg0, s16 *, 0)) {
        return;
    }
    func_0205d028(arg0, 1);
    M2C_FIELD(arg0, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0);
}
