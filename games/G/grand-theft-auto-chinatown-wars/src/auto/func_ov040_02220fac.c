/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a84a0();         /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov040_02220fac(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {
        func_020a84a0(&data_021ec7a8, 0, M2C_FIELD(arg0, s32 *, 0x20));
        return;
    }
    func_020a84a0(&data_021ec7a8, 2, M2C_FIELD(arg0, s32 *, 0x20));
}
