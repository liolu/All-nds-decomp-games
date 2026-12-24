/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020040e0();             /* extern */
s32 _u32_div_f();                        /* extern */
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021ddf90;

void func_020f9090(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x104) = func_020040e0(&data_021726e0, M2C_FIELD(&data_021ddf90, u16 *, 0x1E), arg0 + 0x100);
    M2C_FIELD(arg0, s32 *, 0x100) = _u32_div_f(M2C_FIELD(arg0, s32 *, 0x100), 0x1C);
}
