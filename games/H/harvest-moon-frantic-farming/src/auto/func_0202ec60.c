#include "m2c.h"

M2C_UNK func_0202c314();                /* extern */
M2C_UNK func_0202dfd0();                            /* extern */
M2C_UNK func_0202dfe4();                            /* extern */

void func_0202ec60(s32 arg0, s32 arg1, s32 arg2) {
    func_0202dfd0();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_0202c314(arg0 + 0x3C + (arg1 * 4), 4);
    func_0202dfe4();
}
