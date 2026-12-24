/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200cf80();      /* extern */
M2C_UNK func_02099fa8();                         /* extern */
M2C_UNK func_020ed7d8();                            /* extern */
extern M2C_UNK data_021e4c28;

void func_020ed724(void *arg0) {
    func_020ed7d8();
    func_02099fa8(arg0 + 0x19C);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x3D8) << 0x19) >> 0x1F) != 0) {
        func_0200cf80(arg0 + 0x35C, &data_021e4c28, 0);
    }
}
