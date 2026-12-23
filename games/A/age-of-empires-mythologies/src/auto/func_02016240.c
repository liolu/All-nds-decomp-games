/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110d34(); /* extern */
extern M2C_UNK data_021630cc;
extern M2C_UNK data_02163144;

void func_02016240(void *arg0) {
    func_02110d34(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x8C),
                  M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x1000, &data_021630cc);
    M2C_FIELD(&data_02163144, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_02163144, s32 *, 0x7C) & ~0x50);
}
