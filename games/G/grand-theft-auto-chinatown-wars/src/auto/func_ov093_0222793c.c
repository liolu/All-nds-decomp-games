/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov093_02221128();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov093_0222793c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xEC4) == 0) {
        func_020a8454(&data_021ec7a8);
        func_ov093_02221128(arg0 + 0x1D8);
        M2C_FIELD(arg0, s32 *, 0xEC4) = 3;
    }
}
