/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0204df3c();
void func_0203ba14();
void func_0203b95c();
M2C_UNK func_0200d524();                       /* extern */

void func_0203bbb4(s32 arg0) {
    s32 sp0[4];

    M2C_FIELD(arg0, s16 *, 0)    = 0;
    M2C_FIELD(arg0, s16 *, 2)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 1;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0xCB;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0xFF;
    func_0200d524(sp0);
    func_0204df3c(M2C_FIELD(sp0, s32 *, 8) + (M2C_FIELD(sp0, s32 *, 0) + M2C_FIELD(sp0, s32 *, 4)));
    func_0203ba14(arg0);
    func_0203b95c(arg0, M2C_FIELD(arg0, s32 *, 0x20));
}
