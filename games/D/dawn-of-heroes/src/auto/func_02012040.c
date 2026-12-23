/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008ecc();                         /* extern */
M2C_UNK func_0203c714();               /* extern */
extern s32 data_020a78e8;

void func_02012040(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xE4);
    if ((temp_r0 != 0) && (temp_r0 != M2C_FIELD(arg0, s32 *, 0xE0))) {
        func_0203c714(temp_r0, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    func_02008ecc(data_020a78e8 + 0x9C);
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}
