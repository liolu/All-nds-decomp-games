/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02007120();
void func_02021d54();
s32 func_02021dd0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5, s32 arg6) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_02007120(0, arg1, arg2 * 0x18);
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s16 *, 0xC)  = (s16) arg2;
    M2C_FIELD(arg0, s16 *, 4)    = (s16) arg3;
    M2C_FIELD(arg0, s32 *, 8)    = arg4;
    M2C_FIELD(arg0, u16 *, 0xE)  = (u16) arg5;
    M2C_FIELD(arg0, s32 *, 0x14) = arg6;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_02021d54(arg0);
    return 1;
}
