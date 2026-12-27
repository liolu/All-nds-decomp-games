/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_ov001_0214e668();                      /* extern */
M2C_UNK func_ov001_021511c8();                   /* extern */
extern M2C_UNK data_ov001_02259c24;

void func_ov001_02151bdc(void) {
    func_ov001_0214e668();
    if (M2C_FIELD(&data_ov001_02259c24, s32 *, 4) == 0) {
        return;
    }
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 4) + 0x280);
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 4) + 0x298);
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 4) + 0x2B0);
    func_ov001_021511c8(M2C_FIELD(&data_ov001_02259c24, s32 *, 4) + 0x2C8);
    func_0200a438(M2C_FIELD(&data_ov001_02259c24, s32 *, 4));
    M2C_FIELD(&data_ov001_02259c24, s32 *, 4) = 0;
}
