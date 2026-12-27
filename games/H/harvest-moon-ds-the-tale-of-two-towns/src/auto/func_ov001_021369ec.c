/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02131f08();                      /* extern */
M2C_UNK func_ov001_021323c8();                      /* extern */
extern M2C_UNK data_ov001_0224e120;

void func_ov001_021369ec(void) {
    func_ov001_02131f08();
    func_ov001_021323c8();
    M2C_FIELD(&data_ov001_0224e120, s32 *, 0x10) = 0;
    M2C_FIELD(&data_ov001_0224e120, s32 *, 0x14) = 0;
    M2C_FIELD(&data_ov001_0224e120, s8 *, 4)     = 2;
    M2C_FIELD(&data_ov001_0224e120, s32 *, 0x18) = 0xE10;
    M2C_FIELD(&data_ov001_0224e120, s32 *, 0x1C) = 0xE10;
    M2C_FIELD(&data_ov001_0224e120, s32 *, 0x20) = 0xE10;
    M2C_FIELD(&data_ov001_0224e120, s32 *, 0x24) = 0xE10;
}
