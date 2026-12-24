/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011e9c();
extern M2C_UNK data_021818e4;

void func_020b4410(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10[3];

    (*(s32 *) sp10)           = 0;
    M2C_FIELD(sp10, s32 *, 4) = 0;
    M2C_FIELD(sp10, s32 *, 8) = 0;
    func_02011e9c((s32) &data_021818e4, arg1, arg2, (s32) sp10, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                  /* extra? */ 1);
}
