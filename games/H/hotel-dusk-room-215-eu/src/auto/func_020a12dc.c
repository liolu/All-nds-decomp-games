#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02091168();                      /* extern */
M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK func_02080474;
extern M2C_UNK func_020804bc;
extern M2C_UNK func_020a138c;
extern M2C_UNK func_020a139c;

void *func_020a12dc(void *arg0) {
    func_020ddb68(arg0, 6, 0x68, &func_02080474, &func_020804bc);
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    func_020ddb68(arg0 + 0x2B0, 0x400, 0xC, &func_020a138c, &func_020a139c);
    func_01ff9878(arg0 + 0x32B0);
    func_02091168(arg0 + 0x33C0);
    func_01ff9878(arg0 + 0x34AC);
    func_01ff9878(arg0 + 0x35BC);
    return arg0;
}
