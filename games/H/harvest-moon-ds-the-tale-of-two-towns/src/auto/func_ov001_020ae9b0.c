/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_02011000();                            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_0209bb18();      /* extern */
M2C_UNK func_ov001_020a0f2c();                      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143a80(); /* extern */
extern void *data_ov001_02171718;

void func_ov001_020ae9b0(void) {
    func_ov001_020a0f2c();
    func_0200afcc(4, 0);
    *(s32 *) 0x04001000 &= ~0xE000;
    func_ov001_02099840(1);
    func_ov001_0209bb18(3, 0);
    func_ov001_02143a28(1, 0);
    func_ov001_02143a80(1, 0, 0x2B, 0x29);
    M2C_FIELD(data_ov001_02171718, s32 *, 0x88) = 1;
    func_02011000();
}
