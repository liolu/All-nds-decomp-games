/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0208fb60(); /* extern */
M2C_UNK func_0208fc44();                      /* extern */

void func_0208fbf0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp0;

    sp0 = 0;
    func_0208fb60(arg0, arg1, arg2, &sp0);
    M2C_FIELD(arg0, s32 *, 0x3D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x3D0) & ~sp0);
    M2C_FIELD(arg0, s32 *, 0x3D4) = (s32) (M2C_FIELD(arg0, s32 *, 0x3D4) & ~sp0);
    func_0208fc44(arg0);
}
