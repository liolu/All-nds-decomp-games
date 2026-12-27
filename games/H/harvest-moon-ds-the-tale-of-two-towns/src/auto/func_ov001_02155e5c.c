/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_021563cc();                      /* extern */
M2C_UNK func_ov001_0215681c();                      /* extern */
M2C_UNK func_ov001_02156a08();                      /* extern */
extern void *data_ov001_02259d50;

void func_ov001_02155e5c(void) {
    if (M2C_FIELD(data_ov001_02259d50, s32 *, 0x3C4) != 0) {
        func_ov001_02156a08();
        M2C_FIELD(data_ov001_02259d50, s32 *, 0x3C4) = 0;
    }
    func_ov001_0215681c();
    func_ov001_021563cc();
}
