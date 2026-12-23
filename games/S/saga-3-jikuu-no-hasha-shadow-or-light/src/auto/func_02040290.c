/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02029c98();                      /* extern */
M2C_UNK func_0205006c();               /* extern */

void func_02040290(void *arg0) {
    func_0205006c(arg0 + 0x60, 0, 0x3A);
    M2C_FIELD(arg0, s16 *, 0x64) = 1;
    M2C_FIELD(arg0, s16 *, 0x66) = 2;
    M2C_FIELD(arg0, s16 *, 0x62) = 4;
    M2C_FIELD(arg0, s16 *, 0x60) = 8;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0x10;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x78) = 0x40;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0x80;
    M2C_FIELD(arg0, s16 *, 0x72) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x70) = 0x200;
    M2C_FIELD(arg0, s16 *, 0x6A) = 0x400;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0x800;
    M2C_FIELD(arg0, s16 *, 0x82) = 0x2000;
    func_02029c98(arg0);
}
