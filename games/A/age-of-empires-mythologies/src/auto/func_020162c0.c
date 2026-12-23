/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110e80(); /* extern */
extern M2C_UNK data_021630cc;
extern M2C_UNK data_02163144;

void func_020162c0(void *arg0) {
    void *temp_r3;

    temp_r3 = arg0 + 0x3C;
    func_02110e80(M2C_FIELD(temp_r3, s32 *, 4), M2C_FIELD(temp_r3, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x3C),
                  M2C_FIELD(temp_r3, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x1000, &data_021630cc);
    M2C_FIELD(&data_02163144, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_02163144, s32 *, 0x7C) & ~0x50);
}
