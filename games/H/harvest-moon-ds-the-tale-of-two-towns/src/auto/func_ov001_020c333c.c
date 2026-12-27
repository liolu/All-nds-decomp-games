/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02144248();          /* extern */
M2C_UNK func_ov001_02144258(); /* extern */
extern M2C_UNK data_0203f7c8;
extern M2C_UNK data_ov001_0216079a;

void func_ov001_020c333c(void) {
    func_ov001_02144258(2, M2C_FIELD(&data_0203f7c8, u16 *, 0x26) + 1, 0, 0);
    func_ov001_02144248(3, (M2C_FIELD(&data_0203f7c8, u8 *, 0x28) * 0xE) + (s32) &data_ov001_0216079a);
    func_ov001_02144258(4, M2C_FIELD(&data_0203f7c8, u8 *, 0x29), 0, 0);
}
