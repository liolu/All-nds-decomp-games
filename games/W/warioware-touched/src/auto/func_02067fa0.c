/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0206812c();          /* extern */

void func_02067fa0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    *(s32 *) 0x04000444 = 0;
    *(s32 *) 0x04000470 = arg0 << 0xC;
    *(s32 *) 0x04000470 = arg1 << 0xC;
    *(s32 *) 0x04000470 = arg2;
    *(s32 *) 0x0400046C = arg3 << 0xC;
    *(s32 *) 0x0400046C = arg4 << 0xC;
    *(s32 *) 0x0400046C = 0x1000;
    func_0206812c(arg5, arg7, arg6, arg8);
    *(s32 *) 0x04000448 = 1;
}
