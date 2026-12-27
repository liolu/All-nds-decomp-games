#include "m2c.h"

M2C_UNK func_02001c18();                            /* extern */
M2C_UNK func_0203d5fc();                /* extern */
M2C_UNK func_0203e040();                         /* extern */
M2C_UNK func_0203ee54();                         /* extern */
M2C_UNK func_0204567c();                         /* extern */
M2C_UNK func_ov004_0216e070();                      /* extern */
extern s32 data_02107ca0;
extern s32 data_02107cac;
extern M2C_UNK data_ov004_0216f3e0;

void func_ov004_0216dec4(void) {
    func_ov004_0216e070();
    func_0204567c(M2C_FIELD(&data_ov004_0216f3e0, s32 *, 0x1C));
    func_0204567c(M2C_FIELD(&data_ov004_0216f3e0, s32 *, 4));
    func_0204567c(M2C_FIELD(&data_ov004_0216f3e0, s32 *, 0));
    func_0204567c(M2C_FIELD(&data_ov004_0216f3e0, s32 *, 0x10));
    func_0204567c(M2C_FIELD(&data_ov004_0216f3e0, s32 *, 0x14));
    func_0204567c(M2C_FIELD(&data_ov004_0216f3e0, s32 *, 0x18));
    func_0204567c(M2C_FIELD(&data_ov004_0216f3e0, s32 *, 8));
    func_0204567c(M2C_FIELD(&data_ov004_0216f3e0, s32 *, 0xC));
    func_02001c18();
    func_0203d5fc(data_02107ca0, 0);
    func_0203e040(data_02107ca0);
    func_0203ee54(data_02107cac);
}
