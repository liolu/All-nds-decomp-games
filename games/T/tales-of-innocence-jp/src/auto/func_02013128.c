/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02050108();          /* extern */
M2C_UNK func_02050138();                    /* extern */

void func_02013128(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_02050108(M2C_FIELD(arg0, s32 *, 0), (s16) M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, s32 *, 8),
                      (s16) M2C_FIELD(arg0, s32 *, 0xC));
        func_02050138(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0x10));
    }
}
