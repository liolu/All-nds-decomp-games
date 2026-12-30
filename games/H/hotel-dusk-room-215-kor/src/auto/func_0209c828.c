#include "m2c.h"

M2C_UNK func_020b4c20();                 /* extern */
M2C_UNK func_020b4d84();            /* extern */

void func_0209c828(void *arg0) {
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0x26)  = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    func_020b4c20(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
    M2C_FIELD(arg0, s16 *, 0xE) = 1;
    M2C_FIELD(arg0, s16 *, 0)   = 0x60;
    M2C_FIELD(arg0, s16 *, 2)   = 0xFF;
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg0, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 4)   = -1;
    M2C_FIELD(arg0, s16 *, 6)   = -1;
    func_020b4d84(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, s16 *, 0xC));
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
}
