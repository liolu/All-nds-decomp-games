/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02017eb0();                            /* extern */
extern M2C_UNK data_021db53c;

void func_020c45d8(void) {
    if ((M2C_FIELD(&data_021db53c, u16 *, 0xC) == 4) &&
        (M2C_FIELD(&data_021db53c, u16 *, 0xE) == M2C_FIELD(&data_021db53c, u16 *, 0x18))) {
        func_02017eb0();
    }
}
