/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02001340();                /* extern */
M2C_UNK func_020be9ec();                /* extern */
extern void *data_021090d0;

void func_020b6d2c(void *arg0) {
    if (M2C_FIELD(data_021090d0, u8 *, 0x718) == 0) {
        return;
    }
    func_02001340(0x0400006C, -0x10);
    func_020be9ec(arg0 + 0x338, 0);
    *(s32 *) 0x04000000          = (*(s32 *) 0x04000000 & ~0x1F00) | (M2C_FIELD(arg0, s32 *, 0x5B0) << 8);
    M2C_FIELD(arg0, s8 *, 0x5B6) = 0;
}
