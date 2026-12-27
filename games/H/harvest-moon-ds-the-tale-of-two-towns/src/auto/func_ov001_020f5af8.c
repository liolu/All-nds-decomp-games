/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
extern M2C_UNK data_ov001_021804a0;

void func_ov001_020f5af8(void) {
    if (M2C_FIELD(&data_ov001_021804a0, s32 *, 0x44) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_021804a0, s32 *, 0x44) = 0;
    }
    if (M2C_FIELD(&data_ov001_021804a0, s32 *, 0x18) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_021804a0, s32 *, 0x18) = 0;
    }
    func_0200a438(M2C_FIELD(&data_ov001_021804a0, s32 *, 0x4C));
    M2C_FIELD(&data_ov001_021804a0, s32 *, 0x14) = 0;
}
