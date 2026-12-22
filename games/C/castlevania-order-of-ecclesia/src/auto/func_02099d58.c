#include "m2c.h"

s32 func_020975c8();                         /* extern */
extern M2C_UNK func_02099dd8;
extern M2C_UNK func_02099e4c;
extern M2C_UNK func_02099e5c;
extern M2C_UNK func_02099e94;
extern M2C_UNK func_02099ea4;
extern M2C_UNK func_02099ecc;
extern M2C_UNK func_02099ed0;
extern M2C_UNK func_02099eec;

void func_02099d58(void *arg0, M2C_UNK arg1) {
    if (func_020975c8(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02099dd8;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02099e4c;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02099e5c;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02099e94;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02099ea4;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02099ecc;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02099ed0;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02099eec;
}
