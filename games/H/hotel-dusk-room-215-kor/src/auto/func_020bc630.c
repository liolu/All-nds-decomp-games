#include "m2c.h"

s32 func_020ba774();                         /* extern */
extern M2C_UNK func_020bc6b0;
extern M2C_UNK func_020bc724;
extern M2C_UNK func_020bc734;
extern M2C_UNK func_020bc76c;
extern M2C_UNK func_020bc77c;
extern M2C_UNK func_020bc7a4;
extern M2C_UNK func_020bc7a8;
extern M2C_UNK func_020bc7c4;

void func_020bc630(void *arg0, M2C_UNK arg1) {
    if (func_020ba774(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_020bc6b0;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_020bc724;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_020bc734;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_020bc76c;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_020bc77c;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_020bc7a4;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_020bc7a8;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_020bc7c4;
}
