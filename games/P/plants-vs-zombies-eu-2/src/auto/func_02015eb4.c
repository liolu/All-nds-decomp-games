/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02015ee0();                            /* extern */
extern M2C_UNK data_02101c90;

void func_02015eb4(void) {
    M2C_FIELD(&data_02101c90, s32 *, 0x18) = 0;
    M2C_FIELD(&data_02101c90, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_02101c90, s8 *, 0x24)  = 1;
    M2C_FIELD(&data_02101c90, s32 *, 0x14) = 0;
    func_02015ee0();
}
