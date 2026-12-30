#include "m2c.h"

M2C_UNK func_0204be2c();                      /* extern */
M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020f3fe8;
extern M2C_UNK data_020f4018;
extern M2C_UNK func_0200e9d0;
extern M2C_UNK func_0204551c;
extern M2C_UNK func_02045520;
extern M2C_UNK func_02045534;

void *func_02045474(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f3fe8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f4018;
    func_020dbe14(arg0 + 0x2C8, 0x10, 0x10, &func_0204551c, &func_0200e9d0);
    func_020dbe14(arg0 + 0x3C8, 0x10, 0xC, &func_02045520, &func_02045534);
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    func_0204be2c(arg0 + 0x4AC);
    return arg0;
}
