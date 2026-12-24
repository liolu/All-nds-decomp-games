/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a23b8();     /* extern */
M2C_UNK func_020aeedc();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov102_0222419c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x122) != 0) {
        func_020aeedc(&data_021ec67c, 1);
        func_020a23b8(func_020a1988(0), 1, 0, 0, 1);
        M2C_FIELD(arg0, u8 *, 0x122) = 0U;
    }
}
