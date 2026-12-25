/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02021dd0();
void func_02021e48();
void func_02021e40();
void func_0205ff00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC[4];

    func_02021dd0(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x5C), (s32) (u8) M2C_FIELD(arg0, u16 *, 0x66),
                  (s32) M2C_FIELD(arg0, u16 *, 0x64), M2C_FIELD(arg0, s32 *, 0x58), (s32) M2C_FIELD(arg0, u16 *, 0x68),
                  M2C_FIELD(arg0, s32 *, 0x60));
    M2C_FIELD(spC, s32 *, 0)  = arg1;
    M2C_FIELD(spC, s32 *, 4)  = arg2;
    M2C_FIELD(spC, s32 *, 8)  = arg3;
    M2C_FIELD(spC, s32 *, 12) = arg4;
    func_02021e48(arg0 + 0x20, spC);
    func_02021e40(arg0 + 0x20, 1);
}
