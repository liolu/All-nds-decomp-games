#include "m2c.h"

M2C_UNK func_0201bfb0();                            /* extern */
M2C_UNK func_0201c140();                            /* extern */
M2C_UNK func_0201c92c();                            /* extern */
M2C_UNK func_0202df98();                            /* extern */
M2C_UNK func_02030354();                   /* extern */
M2C_UNK func_0203036c();                   /* extern */
extern M2C_UNK data_020f6460;
extern M2C_UNK data_020f6470;
extern M2C_UNK data_020f647c;
extern M2C_UNK func_0201bf00;
extern M2C_UNK func_0201bf38;

void func_0201be48(void) {
    if (M2C_FIELD(&data_020f6460, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_020f6460, s32 *, 0xC) = 1;
    func_0202df98();
    M2C_FIELD(&data_020f6460, M2C_UNK **, 0x10) = &func_0201bf00;
    M2C_FIELD(&data_020f6460, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_020f6460, M2C_UNK **, 0x1C) = &func_0201bf38;
    M2C_FIELD(&data_020f6460, s32 *, 0x20)      = 0;
    func_02030354(&data_020f6470);
    func_0203036c(&data_020f647c);
    func_0201bfb0();
    func_0201c92c();
    func_0201c140();
    M2C_FIELD(&data_020f6460, s8 *, 0)  = -1;
    M2C_FIELD(&data_020f6460, s32 *, 4) = 1;
}
