/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206e2c4();                             /* extern */
M2C_UNK func_0206e6dc();                      /* extern */
s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */
M2C_UNK func_0206ec54();                            /* extern */

void func_0206e5ac(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;
    s32 var_r0;
    u16 temp_r9;

    temp_r4 = func_0206e7fc();
    if ((arg0 == NULL) || (M2C_FIELD(arg0, s32 *, 0) != 0)) {
        func_0206ec54();
    }
    temp_r9                      = *(u16 *) 0x04000006;
    var_r0                       = func_0206e2c4(temp_r9);
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, s16 *, 0x10) = arg1;
    if ((s32) arg1 <= (s32) temp_r9) {
        var_r0 += 1;
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = var_r0;
    M2C_FIELD(arg0, s16 *, 0x12) = arg2;
    M2C_FIELD(arg0, s32 *, 0)    = arg3;
    M2C_FIELD(arg0, s32 *, 4)    = arg4;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_0206e6dc(arg0);
    func_0206e810(temp_r4);
}
