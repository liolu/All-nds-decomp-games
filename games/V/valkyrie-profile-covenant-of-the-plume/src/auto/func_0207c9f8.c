/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02076308();
void func_02076608();
s32 func_020773e0();
void func_02074acc();
s32 func_02074b70();
void func_02074cd8();
s32 func_0204e330();                         /* extern */

void func_0207c9f8(s32 arg0, s32 arg1) {
    s32 sp4[4];
    s32 temp_r0;

    func_02076308(arg0 + 0x20, 1, 1, 0, 0);
    M2C_FIELD(sp4, s32 *, 0)  = 0;
    M2C_FIELD(sp4, s32 *, 4)  = 0;
    M2C_FIELD(sp4, s32 *, 8)  = 0x100000;
    M2C_FIELD(sp4, s32 *, 12) = 0xC2000;
    func_02076608(arg0 + 0x20, sp4, (s32) (u16) arg1, 0x7FFF, 0);
    M2C_FIELD(arg0, s8 *, 0xAC)  = 1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s16 *, 0xB0) = 0x7FFF;
    func_020773e0(arg0 + 0x98, arg0 + 0xA8);
    temp_r0 = func_0204e330(0x114);
    if (temp_r0 != 0) {
        func_02074acc(temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    func_02074b70(temp_r0, 1);
    func_02074cd8(temp_r0, 0, arg0 + 0x20, arg0 + 0x98);
}
