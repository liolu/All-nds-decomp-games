/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001498();
void func_020094cc();
extern M2C_UNK data_02158c3c;
extern M2C_UNK data_021716a0;
extern M2C_UNK data_027e0130;

M2C_UNK *func_02009dd4(M2C_UNK *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158c3c;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r1 != 0) {
        func_02001498((s32) &data_027e0130, temp_r1);
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    func_020094cc((s32) arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)              = (M2C_UNK *) M2C_FIELD(&data_021716a0, M2C_UNK **, 0x18);
    M2C_FIELD(&data_021716a0, M2C_UNK **, 0x18) = arg0;
    M2C_FIELD(&data_021716a0, u16 *, 0x1C)      = (u16) (M2C_FIELD(&data_021716a0, u16 *, 0x1C) + 1);
    return arg0;
}
