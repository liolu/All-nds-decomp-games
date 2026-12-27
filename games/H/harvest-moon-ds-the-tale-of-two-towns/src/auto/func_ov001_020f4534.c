/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a8b0();         /* extern */
M2C_UNK func_0201dc08();       /* extern */
extern s32 data_02035fd8;

void func_ov001_020f4534(void) {
    M2C_UNK sp0;
    s32 temp_r0;

    temp_r0 = func_0200a8b0(data_02035fd8, 0x33, &sp0);
    func_0201dc08(temp_r0, 0xC0, 0xE0);
    func_0200a438(temp_r0);
}
