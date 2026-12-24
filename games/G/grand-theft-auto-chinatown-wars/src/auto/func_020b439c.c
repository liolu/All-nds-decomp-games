/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011ef0();
extern M2C_UNK data_021818e4;

void func_020b439c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5) {
    s32 sp18[1];
    s32 sp10[2];

    (*(s32 *) sp10)           = M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(sp10, s32 *, 4) = M2C_FIELD(arg4, s32 *, 4);
    (*(s32 *) sp18)           = M2C_FIELD(arg4, s32 *, 8);
    func_02011ef0((s32) &data_021818e4, arg1, arg2, (s32) sp10, /* extra? */ arg3, /* extra? */ arg5,
                  /* extra? */ (s32) M2C_FIELD(sp18, u8 *, 0x18), /* extra? */ 0);
}
