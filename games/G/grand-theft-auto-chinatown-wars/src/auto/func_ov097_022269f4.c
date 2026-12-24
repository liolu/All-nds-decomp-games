/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020b410c();              /* extern */
M2C_UNK func_020b4448();              /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov097_022269f4(void *arg0) {
    s32 var_r3;

    func_020b4448(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x84));
    func_020b410c(&data_021ec67c, 0);
    if (M2C_FIELD(arg0, u8 *, 0x8A) == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_020ac720(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x7C) + (0xC * var_r3), 0x100000);
}
