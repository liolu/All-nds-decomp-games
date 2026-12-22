#include "m2c.h"

M2C_UNK func_02007648();    /* extern */
extern M2C_UNK func_020652b8;
extern M2C_UNK func_020653cc;
extern M2C_UNK func_02065450;
extern M2C_UNK func_0206563c;

void func_02065d48(void *arg0) {
    func_02007648(0, arg0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020652b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020653cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_02065450;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0206563c;
}
