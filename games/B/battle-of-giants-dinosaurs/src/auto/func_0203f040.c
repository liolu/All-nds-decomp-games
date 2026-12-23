/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ecd8();                 /* extern */
M2C_UNK func_0203ed6c();                      /* extern */
M2C_UNK func_0203f0b8();                      /* extern */
M2C_UNK func_0203f134();                            /* extern */
M2C_UNK func_0203f248();                            /* extern */
M2C_UNK func_0203f26c();                            /* extern */
M2C_UNK func_0203f590();                      /* extern */
M2C_UNK func_020402cc();                            /* extern */
extern M2C_UNK data_020c25fc;

void func_0203f040(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020c25fc, void ***, 8);
    func_0203f248();
    func_0203f590(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0203ecd8(temp_r0, temp_r4);
    }
    func_0203ed6c(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0203f0b8(temp_r4 + 0x9C);
    func_0203f26c();
    func_0203f134();
    func_020402cc();
}
