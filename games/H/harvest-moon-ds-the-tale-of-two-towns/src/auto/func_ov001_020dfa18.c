/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200b020(); /* extern */
extern M2C_UNK data_ov001_02178b18;

void func_ov001_020dfa18(void) {
    if (M2C_FIELD(&data_ov001_02178b18, u8 *, 0) != 2) {
        return;
    }
    M2C_FIELD(&data_ov001_02178b18, s8 *, 3) = 0;
    func_0200b020(4, 0x11, 0, 0x1F);
}
