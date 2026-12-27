/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a4d4();                    /* extern */
M2C_UNK func_0201e008();       /* extern */
extern s32 data_02035fd4;

void func_ov001_02101e98(void) {
    s32 temp_r0;

    temp_r0 = func_0200a4d4(data_02035fd4, 0xDC);
    func_0201e008(temp_r0, 0, 0x800);
    func_0200a438(temp_r0);
}
