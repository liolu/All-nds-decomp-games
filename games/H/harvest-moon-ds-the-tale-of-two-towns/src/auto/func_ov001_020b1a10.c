/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0209bb18();      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143a80(); /* extern */
extern void *data_ov001_02171720;

void func_ov001_020b1a10(void) {
    func_ov001_0209bb18(3, 0);
    func_ov001_02143a28(1, 0);
    func_ov001_02143a80(1, 0, 0x2B, 0x3B);
    M2C_FIELD(data_ov001_02171720, s32 *, 8) = 1;
}
