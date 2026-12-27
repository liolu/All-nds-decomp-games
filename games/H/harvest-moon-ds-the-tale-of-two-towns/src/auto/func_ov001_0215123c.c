/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_ov001_021511c8();                   /* extern */
extern M2C_UNK data_ov001_02259c24;

void func_ov001_0215123c(void) {
    if (M2C_FIELD(&data_ov001_02259c24, s32 *, 8) == 0) {
        return;
    }
    func_ov001_021511c8();
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 8) + 0x18);
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 8) + 0x30);
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 8) + 0x48);
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 8) + 0x60);
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 8) + 0x78);
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 8) + 0x90);
    func_0200a438(M2C_FIELD(&data_ov001_02259c24, s32 *, 8));
    M2C_FIELD(&data_ov001_02259c24, s32 *, 8) = 0;
}
