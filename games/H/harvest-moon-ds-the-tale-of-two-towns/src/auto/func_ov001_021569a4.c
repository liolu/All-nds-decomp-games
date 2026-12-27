/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0209a0e8();          /* extern */
M2C_UNK func_ov001_0209a208(); /* extern */
extern M2C_UNK data_ov001_0216d5e0;
extern M2C_UNK data_ov001_0216f5e0;

void func_ov001_021569a4(void) {
    func_ov001_0209a208(2, (M2C_UNK *) ((s8 *) &data_ov001_0216d5e0 + (func_ov001_0209a0e8(2, 5) * 2)), 0x1C, 0x11);
    func_ov001_0209a208(4, (M2C_UNK *) ((s8 *) &data_ov001_0216f5e0 + (func_ov001_0209a0e8(0, 6) * 2)), 0x1F, 0xF);
}
