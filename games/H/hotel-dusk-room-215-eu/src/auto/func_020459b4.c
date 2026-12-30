#include "m2c.h"

M2C_UNK func_0204c208();                      /* extern */
M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed360;
extern M2C_UNK data_020f6204;
extern M2C_UNK data_020f6234;
extern M2C_UNK func_0200eab0;
extern M2C_UNK func_02045a5c;
extern M2C_UNK func_02045a60;
extern M2C_UNK func_02045a74;

void *func_020459b4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed360;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f6204;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f6234;
    func_020ddb68(arg0 + 0x2C8, 0x10, 0x10, &func_02045a5c, &func_0200eab0);
    func_020ddb68(arg0 + 0x3C8, 0x10, 0xC, &func_02045a60, &func_02045a74);
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    func_0204c208(arg0 + 0x4AC);
    return arg0;
}
