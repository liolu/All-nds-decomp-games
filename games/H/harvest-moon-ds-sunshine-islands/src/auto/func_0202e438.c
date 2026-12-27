#include "m2c.h"

M2C_UNK func_02002164();        /* extern */
M2C_UNK func_0202e500(); /* extern */

void func_0202e438(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    func_0202e500(arg0, 0, arg1, M2C_FIELD(arg0, s32 *, 8), arg2);
    M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_02002164(arg3, arg2, arg1);
}
