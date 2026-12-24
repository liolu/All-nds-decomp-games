/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern void *data_021fcb8c;

void func_0213e84c(s32 arg0) {
    s32 temp_r0;

    temp_r0                                 = func_021366d4(arg0);
    M2C_FIELD(data_021fcb8c, s32 *, 0x14E4) = arg0;
    func_021366e8(temp_r0, 0x14E4);
}
