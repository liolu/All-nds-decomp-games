/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_0200b020(); /* extern */
M2C_UNK func_ov001_0211437c();                      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
extern M2C_UNK data_ov001_02171638;

void func_ov001_020a66e8(void) {
    if (M2C_FIELD(&data_ov001_02171638, s32 *, 8) == 0) {
        return;
    }
    func_0200ae8c(0);
    func_ov001_02143a28(0, 0);
    func_ov001_02143a28(0, 1);
    func_0200affc(1, 0, 0);
    func_0200affc(2, 0, 0);
    func_0200afcc(2, 0);
    *(s32 *) 0x04000000 &= ~0xE000;
    func_0200b020(4, 0x11, 0, 0x1F);
    func_0200ae8c(1);
    func_ov001_0211437c();
    func_0200a438(M2C_FIELD(&data_ov001_02171638, s32 *, 8));
    M2C_FIELD(&data_ov001_02171638, s32 *, 8) = 0;
}
