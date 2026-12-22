/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02016854();   /* extern */
s32 func_02033a28();                                /* extern */

void func_020338b8(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg4 != -1) {
        M2C_FIELD(arg0, s16 *, 0x1C) = (s16) arg4;
        func_02016854(arg0, arg1, arg2 + func_02033a28(), arg6);
    }
    if (arg5 == -1) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) arg5;
    func_02016854(arg0, arg1, (arg2 + arg3) - func_02033a28(), arg6);
}
