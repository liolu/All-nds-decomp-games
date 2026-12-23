/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02091f0c(s32 *arg0, void *arg1) {
    s32 sp10;

    M2C_FIELD(arg1, M2C_UNK(**)(s32 *, s32, void *, void *, s32, s32, s32, s32),
              0x34)(&sp10, M2C_FIELD(arg1, s32 *, 4), arg1 + 8, arg1 + 0x14, arg1 + 0x1C, (s32) M2C_FIELD(arg1, u8 *, 0x28),
                    M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(arg1, s32 *, 0x30));
    *arg0 = sp10;
}
