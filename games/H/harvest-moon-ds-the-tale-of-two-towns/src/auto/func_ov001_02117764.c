/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200ca04();                          /* extern */
s32 func_ov001_02119590();                          /* extern */
M2C_UNK func_ov001_02143a28();      /* extern */
extern M2C_UNK data_02052698;
extern u8 data_0205a798;
extern M2C_UNK data_ov001_0219c0a4;

void func_ov001_02117764(void) {
    if (func_ov001_02119590() == 0) {
        return;
    }
    if (func_0200ca04((M2C_UNK *) ((s8 *) &data_02052698 + (data_0205a798 << 7))) != -1) {
        return;
    }
    if (M2C_FIELD(&data_ov001_0219c0a4, u16 *, 0xE0) == 0) {
        return;
    }
    func_ov001_02143a28(1, 0);
    M2C_FIELD(&data_ov001_0219c0a4, u16 *, 0xE0) = 0U;
}
