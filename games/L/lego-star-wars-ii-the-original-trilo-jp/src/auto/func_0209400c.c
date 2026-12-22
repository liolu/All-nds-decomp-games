/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205c93c();             /* extern */
M2C_UNK func_020e48fc(); /* extern */
extern M2C_UNK func_0206418c;
extern M2C_UNK func_020641ac;

void *func_0209400c(void *arg0) {
    func_0205c93c(arg0, 0x1E);
    func_0205c93c(arg0 + 0x38, 0xA);
    func_0205c93c(arg0 + 0x70, 0xA);
    func_020e48fc(arg0 + 0xB0, 4, 0x10, &func_0206418c, &func_020641ac);
    M2C_FIELD(arg0, s8 *, 0xF2)  = 0x10;
    M2C_FIELD(arg0, s8 *, 0xF3)  = 0x10;
    M2C_FIELD(arg0, s8 *, 0xF4)  = 0x10;
    M2C_FIELD(arg0, s8 *, 0xF5)  = 9;
    M2C_FIELD(arg0, s16 *, 0xF0) = 0;
    M2C_FIELD(arg0, s8 *, 0xF6)  = 0;
    M2C_FIELD(arg0, s8 *, 0xF7)  = 0;
    M2C_FIELD(arg0, s8 *, 0xF8)  = 0;
    return arg0;
}
