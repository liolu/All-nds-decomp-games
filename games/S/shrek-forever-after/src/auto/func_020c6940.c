/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057c94();              /* extern */
extern M2C_UNK data_02122c1c;

void func_020c6940(void *arg0, void *arg1) {
    void *temp_r4;

    temp_r4                        = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02122c1c;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r4, s32 *, 4)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_02057c94(temp_r4 + 8, arg1 + 8);
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(temp_r4, u8 *, 0x1C)  = (u8) M2C_FIELD(arg1, u8 *, 0x1C);
}
