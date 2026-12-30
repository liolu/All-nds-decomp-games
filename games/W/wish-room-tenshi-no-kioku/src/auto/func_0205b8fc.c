#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020dbdec(); /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_0204c5c0;
extern M2C_UNK func_0204c5f8;
extern M2C_UNK func_02053b80;
extern M2C_UNK func_02053c8c;

void *func_0205b8fc(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x94), 8, 8, &func_0204c5f8);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x88), 8, 8, &func_02053b80);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_020dbdec(arg0 + 0x64, 3, 0xC, &func_0204c5c0);
    func_020dbdec(arg0 + 0x40, 3, 0xC, &func_02053c8c);
    func_02004f18(arg0);
    return arg0;
}
