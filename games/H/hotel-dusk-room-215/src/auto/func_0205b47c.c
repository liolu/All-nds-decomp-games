#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020dbb00(); /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_0204c110;
extern M2C_UNK func_0204c148;
extern M2C_UNK func_02053700;
extern M2C_UNK func_0205380c;

void *func_0205b47c(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x94), 8, 8, &func_0204c148);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x88), 8, 8, &func_02053700);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_020dbb00(arg0 + 0x64, 3, 0xC, &func_0204c110);
    func_020dbb00(arg0 + 0x40, 3, 0xC, &func_0205380c);
    func_02004f30(arg0);
    return arg0;
}
