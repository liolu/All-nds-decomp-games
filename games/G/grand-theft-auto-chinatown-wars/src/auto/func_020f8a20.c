/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_01ff95a0();                 /* extern */
M2C_UNK func_0200446c();              /* extern */
M2C_UNK func_0200e018();              /* extern */
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021753b0;

void func_020f8a20(s32 arg0, s32 arg1) {
    u16 temp_r4;

    temp_r4 = M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x36);
    if (*func_01ff95a0(&data_021726e0, temp_r4) == 0) {
        func_0200e018(&data_021753b0, temp_r4);
    }
    func_0200446c(&data_021726e0, temp_r4);
}
