/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020013c4();                /* extern */
M2C_UNK func_02002ef4(); /* extern */
M2C_UNK func_020fe4f8();                      /* extern */
extern M2C_UNK data_02172268;
extern M2C_UNK data_027e0130;

void func_020fe4a8(void *arg0, s32 arg1) {
    s32 temp_r2;
    void *temp_r2_2;

    func_02002ef4(&data_02172268, arg1, arg0, 0xC);
    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r2 > 0) {
        M2C_FIELD(arg0, void **, 0x24) = func_020013c4(&data_027e0130, 0x14 * temp_r2);
        func_02002ef4(&data_02172268, arg1, M2C_FIELD(arg0, void **, 0x24), 0x14 * M2C_FIELD(arg0, s32 *, 8));
        temp_r2_2                      = M2C_FIELD(arg0, void **, 0x24) - 8;
        M2C_FIELD(temp_r2_2, s32 *, 4) = (s32) (0x10000000 | M2C_FIELD(temp_r2_2, s32 *, 4));
    }
    func_020fe4f8(arg0);
}
