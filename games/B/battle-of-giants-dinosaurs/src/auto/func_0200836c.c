/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_02002424();                  /* extern */
M2C_UNK func_02008360();                      /* extern */
M2C_UNK func_020083e4();                      /* extern */
M2C_UNK func_02008a90();          /* extern */

void *func_0200836c(void *arg0) {
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s16 *, 0)    = 0;
    M2C_FIELD(arg0, s16 *, 2)    = 0;
    M2C_FIELD(arg0, s16 *, 4)    = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s8 *, 8)     = 0;
    M2C_FIELD(arg0, s8 *, 9)     = 0x64;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    func_020083e4(arg0 + 0x1C);
    sp4 = 0xA000;
    func_02008a90(arg0 + 0x2C, &sp4, 1);
    sp0 = 0xA000;
    func_02008a90(arg0 + 0x3C, &sp0, 0);
    func_02008360(arg0 + 0x4C);
    *func_02002424(arg0 + 0x1C, 0) = arg0 + 0x3C;
    *func_02002424(arg0 + 0x1C, 1) = arg0 + 0x2C;
    return arg0;
}
