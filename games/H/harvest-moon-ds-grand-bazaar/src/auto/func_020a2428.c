#include "m2c.h"

M2C_UNK func_01ffd750();                /* extern */
M2C_UNK func_01ffd760(); /* extern */
extern M2C_UNK data_02150570;
extern M2C_UNK data_02159560;

void func_020a2428(void) {
    func_01ffd760(2, M2C_FIELD(&data_02159560, u16 *, 0x24) + 1, 0, 1);
    func_01ffd750(3, (M2C_FIELD(&data_02159560, u8 *, 0x26) * 0xE) + (s32) &data_02150570);
    func_01ffd760(4, M2C_FIELD(&data_02159560, u8 *, 0x27), 0, 1);
}
