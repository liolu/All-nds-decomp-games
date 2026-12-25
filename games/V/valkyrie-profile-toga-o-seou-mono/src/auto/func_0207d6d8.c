/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0207bdc0();
extern void *data_020be12c;

void func_0207d6d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x18) = func_0207bdc0(M2C_FIELD(data_020be12c, s32 *, 0x14), arg1, arg2, arg3, arg4, arg5);
}
