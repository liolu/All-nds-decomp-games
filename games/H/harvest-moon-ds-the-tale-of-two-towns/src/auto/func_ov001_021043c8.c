/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_02025e3c();     /* extern */
extern M2C_UNK data_02041bd4;
extern M2C_UNK data_02041be0;
extern M2C_UNK data_0204fa44;
extern M2C_UNK data_0204fc6b;
extern M2C_UNK data_ov001_02186140;

void func_ov001_021043c8(void) {
    if (M2C_FIELD(&data_ov001_02186140, s32 *, 4) == 0) {
        return;
    }
    func_02025e3c(M2C_FIELD(&data_ov001_02186140, s32 *, 4), &data_02041be0, 0xC);
    func_02025e3c(M2C_FIELD(&data_ov001_02186140, s32 *, 4) + 0xC, &data_02041bd4, 0xC);
    func_02025e3c(M2C_FIELD(&data_ov001_02186140, s32 *, 4) + 0x524, &data_0204fa44, 0x200);
    func_02025e3c(M2C_FIELD(&data_ov001_02186140, s32 *, 4) + 0x724, &data_0204fc6b, 1);
    func_0200a438(M2C_FIELD(&data_ov001_02186140, s32 *, 4));
}
