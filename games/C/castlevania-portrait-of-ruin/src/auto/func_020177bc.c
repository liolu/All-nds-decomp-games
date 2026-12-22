/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b9c8();          /* extern */
extern M2C_UNK data_02134d64;
extern M2C_UNK data_02135d64;

void func_020177bc(void) {
    if (M2C_FIELD(&data_02135d64, s32 *, 0xAD4) == 0xAB) {
        return;
    }
    if (M2C_FIELD(&data_02135d64, s32 *, 0xAD4) == 0xDA) {
        return;
    }
    if ((s32) M2C_FIELD(&data_02135d64, s32 *, 0xAD0) > 1) {
        return;
    }
    M2C_FIELD(&data_02135d64, s32 *, 0xAD4) = 0xAB;
    M2C_FIELD(&data_02135d64, s32 *, 0xAD0) = 1;
    func_0201b9c8(&data_02134d64, 0x24);
}
