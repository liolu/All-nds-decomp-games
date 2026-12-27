/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_ov001_0210529c();                      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
extern M2C_UNK data_ov001_02186148;

void func_ov001_02105620(void) {
    func_ov001_0210529c();
    func_0200afcc(1, 0);
    func_0200afcc(2, 0);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;
    func_0200affc(1, 0, 0);
    func_0200affc(2, 0, 0);
    *(s32 *) 0x04000014 = 0;
    *(s32 *) 0x04000018 = 0;
    *(s32 *) 0x04000000 &= ~0xE000;
    M2C_FIELD(&data_ov001_02186148, s16 *, 2) = 0x40;
    func_ov001_02143a28(0, 1);
}
