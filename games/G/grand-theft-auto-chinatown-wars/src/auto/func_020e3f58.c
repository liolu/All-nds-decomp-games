/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ea7a8();
void func_020e3f58(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 sp10[3];
    s32 sp4[3];

    (*(s32 *) sp10)           = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp10, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(sp10, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    (*(s32 *) sp4)            = M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(sp4, s32 *, 4)  = M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(sp4, s32 *, 8)  = M2C_FIELD(arg2, s32 *, 8);
    func_020ea7a8(arg0, (s32) sp10, (s32) sp4, arg3, /* extra? */ arg4);
    if ((4 & M2C_FIELD(arg0, u8 *, 0x59)) == 4) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
}
