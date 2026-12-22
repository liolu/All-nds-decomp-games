#include "m2c.h"

M2C_UNK func_02008fcc();                            /* extern */
M2C_UNK func_0200ee10();                   /* extern */
M2C_UNK func_0200ee28();                   /* extern */
M2C_UNK func_0202ab60();                            /* extern */
M2C_UNK func_0202ae00();                            /* extern */
M2C_UNK func_0202ba8c();                            /* extern */
extern M2C_UNK data_02138ea0;
extern M2C_UNK data_02138eb0;
extern M2C_UNK data_02138ebc;
extern M2C_UNK func_0202aa20;
extern M2C_UNK func_0202aa58;

void func_0202a968(void) {
    if (M2C_FIELD(&data_02138ea0, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_02138ea0, s32 *, 0xC) = 1;
    func_02008fcc();
    M2C_FIELD(&data_02138ea0, M2C_UNK **, 0x10) = &func_0202aa20;
    M2C_FIELD(&data_02138ea0, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_02138ea0, M2C_UNK **, 0x1C) = &func_0202aa58;
    M2C_FIELD(&data_02138ea0, s32 *, 0x20)      = 0;
    func_0200ee10(&data_02138eb0);
    func_0200ee28(&data_02138ebc);
    func_0202ab60();
    func_0202ba8c();
    func_0202ae00();
    M2C_FIELD(&data_02138ea0, s8 *, 0)  = -1;
    M2C_FIELD(&data_02138ea0, s32 *, 4) = 1;
}
