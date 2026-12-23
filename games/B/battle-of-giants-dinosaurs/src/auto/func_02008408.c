/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02002410();              /* extern */
void **func_02002424();                  /* extern */
M2C_UNK func_02008360();                      /* extern */
M2C_UNK func_020083e4();                      /* extern */
M2C_UNK func_020083f8();              /* extern */
M2C_UNK func_02008a90();          /* extern */

void *func_02008408(void *arg0, void *arg1) {
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_020083e4(arg0 + 0x1C);
    sp4 = 0xA000;
    func_02008a90(arg0 + 0x2C, &sp4, 1);
    sp0 = 0xA000;
    func_02008a90(arg0 + 0x3C, &sp0, 0);
    func_02008360(arg0 + 0x4C);
    M2C_FIELD(arg0, u16 *, 0)    = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 2)    = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 4)    = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 6)    = (u16) M2C_FIELD(arg1, u16 *, 6);
    M2C_FIELD(arg0, u8 *, 8)     = (u8) M2C_FIELD(arg1, u8 *, 8);
    M2C_FIELD(arg0, u8 *, 9)     = (u8) M2C_FIELD(arg1, u8 *, 9);
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) M2C_FIELD(arg1, u16 *, 0xA);
    M2C_FIELD(arg0, u16 *, 0xC)  = (u16) M2C_FIELD(arg1, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0xE)  = (u16) M2C_FIELD(arg1, u16 *, 0xE);
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) M2C_FIELD(arg1, u16 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) M2C_FIELD(arg1, u16 *, 0x18);
    func_02002410(arg0 + 0x2C, arg1 + 0x2C);
    func_02002410(arg0 + 0x3C, arg1 + 0x3C);
    func_020083f8(arg0 + 0x4C, arg1 + 0x4C);
    *func_02002424(arg0 + 0x1C, 0) = arg0 + 0x3C;
    *func_02002424(arg0 + 0x1C, 1) = arg0 + 0x2C;
    return arg0;
}
