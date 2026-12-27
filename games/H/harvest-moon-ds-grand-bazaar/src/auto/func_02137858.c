#include "m2c.h"

s32 func_021351a0();                         /* extern */
extern M2C_UNK func_021378d8;
extern M2C_UNK func_0213794c;
extern M2C_UNK func_0213795c;
extern M2C_UNK func_02137994;
extern M2C_UNK func_021379a4;
extern M2C_UNK func_021379cc;
extern M2C_UNK func_021379d0;
extern M2C_UNK func_021379ec;

void func_02137858(void *arg0, M2C_UNK arg1) {
    if (func_021351a0(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_021378d8;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_0213794c;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_0213795c;
        M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_02137994;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_021379a4;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_021379cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_021379d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &func_021379ec;
}
