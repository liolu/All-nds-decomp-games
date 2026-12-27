/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025d70();           /* extern */
s32 func_ov000_0206d8a0();                       /* extern */
s32 func_ov000_0208527c();     /* extern */
M2C_UNK func_ov000_0208537c();                   /* extern */
M2C_UNK func_ov000_02087d94(); /* extern */
extern M2C_UNK data_ov000_0208b4f4;
extern s32 data_ov000_0208ec34;
extern M2C_UNK func_ov000_0206de34;

void func_ov000_0206dda4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov000_0208527c(func_ov000_0206d8a0(*((M2C_UNK *) ((s8 *) &data_ov000_0208b4f4 + (arg0 * 4)))), 0, 4);
    func_02025d70(temp_r0, data_ov000_0208ec34, 0xC0);
    func_ov000_0208537c(temp_r0);
    func_ov000_02087d94(1, &func_ov000_0206de34, 0, 0x78);
}
