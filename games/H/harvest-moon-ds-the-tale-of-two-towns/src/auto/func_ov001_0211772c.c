/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02119590();                          /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
extern M2C_UNK data_ov001_0219c0a4;

void func_ov001_0211772c(void) {
    if ((func_ov001_02119590() != 0) && (M2C_FIELD(&data_ov001_0219c0a4, u16 *, 0xE0) != 0)) {
        func_ov001_02143a28(1, 0);
        M2C_FIELD(&data_ov001_0219c0a4, u16 *, 0xE0) = 0U;
    }
}
