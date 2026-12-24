/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1478();                      /* extern */
M2C_UNK func_020a85c0();                   /* extern */
M2C_UNK func_ov000_02209a98();           /* extern */
M2C_UNK func_ov000_0220b310();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov000_0220b2d4(s32 arg0, void *arg1) {
    s32 temp_r1;

    func_ov000_0220b310(arg1 + 0x20);
    func_020a1478(arg1);
    temp_r1 = M2C_FIELD(arg1, s32 *, 0x10);
    if ((temp_r1 != 0x372) && (temp_r1 != 0x35E)) {
        func_020a85c0(&data_021ec7a8);
    }
    func_ov000_02209a98(arg0, arg1);
}
