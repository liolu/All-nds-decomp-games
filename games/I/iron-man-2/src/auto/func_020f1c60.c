/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f1c60(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, void *, s32), 0x18)(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), arg0 + 0xC,
                                                              M2C_FIELD(arg0, s32 *, 0x14));
}
