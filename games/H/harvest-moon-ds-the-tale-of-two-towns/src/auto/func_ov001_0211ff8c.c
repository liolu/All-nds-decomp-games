/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f5b50();                      /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
M2C_UNK func_ov001_02143ae4(); /* extern */
extern M2C_UNK data_ov001_0219d548;

void func_ov001_0211ff8c(void) {
    if (M2C_FIELD(&data_ov001_0219d548, s32 *, 4) == 1) {
        return;
    }
    func_ov001_02143a28(0, 1);
    func_ov001_02143a28(0, 0);
    func_ov001_02143ae4(0, 0, 0x15, 0x1C, 9, 1);
    M2C_FIELD(&data_ov001_0219d548, s32 *, 4) = 1;
    func_ov001_020f5b50();
}
