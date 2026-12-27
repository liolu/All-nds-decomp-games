/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025e3c();     /* extern */
extern M2C_UNK data_0203d420;
extern M2C_UNK data_02041bd4;
extern M2C_UNK data_02041be0;
extern M2C_UNK data_0204fa44;
extern M2C_UNK data_0204fc6b;
extern M2C_UNK data_ov001_02186140;

void func_ov001_02104330(void) {
    if (M2C_FIELD(&data_ov001_02186140, s32 *, 4) == 0) {
        return;
    }
    func_02025e3c(&data_02041be0, M2C_FIELD(&data_ov001_02186140, s32 *, 4), 0xC);
    func_02025e3c(&data_02041bd4, M2C_FIELD(&data_ov001_02186140, s32 *, 4) + 0xC, 0xC);
    func_02025e3c(&data_0203d420, M2C_FIELD(&data_ov001_02186140, s32 *, 4) + 0x18, 0x50C);
    func_02025e3c(&data_0204fa44, M2C_FIELD(&data_ov001_02186140, s32 *, 4) + 0x524, 0x200);
    func_02025e3c(&data_0204fc6b, M2C_FIELD(&data_ov001_02186140, s32 *, 4) + 0x724, 1);
}
