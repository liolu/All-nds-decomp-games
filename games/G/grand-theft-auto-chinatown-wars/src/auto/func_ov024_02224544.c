/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov024_02224598(); /* extern */
M2C_UNK func_ov024_022246fc();           /* extern */
M2C_UNK func_ov024_02224710();           /* extern */
M2C_UNK func_ov024_0222471c();           /* extern */
M2C_UNK func_ov024_0222472c();           /* extern */
M2C_UNK func_ov024_02224730();           /* extern */
M2C_UNK func_ov024_02224734(); /* extern */
M2C_UNK func_ov024_0222476c();           /* extern */

void func_ov024_02224544(void *arg0) {
    func_ov024_02224598(arg0, 5, 0, 0x46);
    func_ov024_0222472c(arg0, 0xF);
    func_ov024_022246fc(arg0, 0x1E);
    func_ov024_02224710(arg0, 0x1E);
    func_ov024_0222471c(arg0, 0x14);
    func_ov024_02224730(arg0, 0x64);
    func_ov024_02224734(arg0, 0x50, 0x1E, 0xA);
    M2C_FIELD(arg0, s32 *, 0x24) = 2;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x46;
    func_ov024_0222476c(arg0, 0x11);
}
