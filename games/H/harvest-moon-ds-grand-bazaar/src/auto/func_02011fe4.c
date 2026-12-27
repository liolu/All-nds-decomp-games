#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
s32 func_0200a8c0();              /* extern */
M2C_UNK func_020be1a8();       /* extern */
extern M2C_UNK data_02143804;

void func_02011fe4(void) {
    s32 temp_r0;

    temp_r0 = func_0200a8c0(&data_02143804, 0x79);
    func_020be1a8(temp_r0, 0, 0x800);
    func_0200a82c(temp_r0);
}
