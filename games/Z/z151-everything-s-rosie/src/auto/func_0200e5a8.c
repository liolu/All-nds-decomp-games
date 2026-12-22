/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020088a8();                            /* extern */
M2C_UNK func_020089b0();          /* extern */
extern M2C_UNK data_02079480;
extern M2C_UNK func_0200e5dc;

void func_0200e5a8(void) {
    func_020088a8();
    M2C_FIELD(&data_02079480, s32 *, 0) = 0;
    M2C_FIELD(&data_02079480, s32 *, 4) = 0;
    func_020089b0(0xE, &func_0200e5dc);
    M2C_FIELD(&data_02079480, s32 *, 8) = 0;
}
