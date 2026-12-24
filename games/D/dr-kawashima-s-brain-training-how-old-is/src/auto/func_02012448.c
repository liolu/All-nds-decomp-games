/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020132d4();
s32 func_02013114();
void func_02007b24();
void func_02012448(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r8;
    s32 var_r9;

    temp_r8                      = func_020132d4();
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) ((arg1 / temp_r8) + (((arg1 % temp_r8) != 0) ? 1 : 0));
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = arg3;
    func_02007b24(arg2, 0, func_02013114(arg1));
}
