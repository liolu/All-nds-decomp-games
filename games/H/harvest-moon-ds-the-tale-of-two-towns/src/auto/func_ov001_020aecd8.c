/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020101a8();                            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_0209bb18();      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143a80(); /* extern */
extern void *data_ov001_02171718;

void func_ov001_020aecd8(void) {
    func_ov001_02099840(8);
    func_020101a8();
    func_ov001_0209bb18(7, 0);
    func_ov001_02143a28(1, 0);
    func_ov001_02143a80(1, 0, 0x2B, 0x18);
    M2C_FIELD(data_ov001_02171718, s32 *, 0x88) = 1;
}
