/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020089c0();                            /* extern */
M2C_UNK func_02008ac8();          /* extern */
extern M2C_UNK data_02101120;
extern M2C_UNK func_0200facc;

void func_0200fa98(void) {
    func_020089c0();
    M2C_FIELD(&data_02101120, s32 *, 0) = 0;
    M2C_FIELD(&data_02101120, s32 *, 4) = 0;
    func_02008ac8(0xE, &func_0200facc);
    M2C_FIELD(&data_02101120, s32 *, 8) = 0;
}
