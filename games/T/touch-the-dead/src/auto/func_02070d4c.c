/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f8fc(); /* extern */
s32 func_02070d04();                     /* extern */
extern M2C_UNK data_020ad3ec;

void func_02070d4c(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    func_0206f8fc(arg0, M2C_FIELD(temp_r4, s32 *, 0x34) + arg2 + 1, 0xC8, &data_020ad3ec);
    M2C_FIELD((temp_r4 + ((M2C_FIELD(temp_r4, s32 *, 0x34) + arg2) * 4)), s32 *, 0x2B8) = func_02070d04(arg0, arg1);
}
