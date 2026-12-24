/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
s32 func_02007bb8(...);
s32 func_020061e0(...);
s32 func_0200e88c(...);
void func_0200e19c(...);
M2C_UNK func_020061bc(...);

void func_0200e008(s32 arg0) {
    u32 var_r9;
    s32 temp_r8;

    temp_r8 = (s32) (arg0 + 0xE0);
loop_1:
    var_r9 = (u32) (M2C_FIELD(arg0, u32 *, 0x20));
    if (var_r9 > 0x100U) {
        var_r9 = (u32) (0x100);
    }
    func_02007bb8(M2C_FIELD(arg0, s32 *, 0x18), temp_r8, var_r9);
    func_020061bc(temp_r8, var_r9);
    func_020061e0();
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32 *, 0xC)  = (s32) (temp_r8);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32 *, 0x10) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), u32 *, 0x14) = (u32) (var_r9);
    if ((func_0200e88c(arg0, 7, 0xA) != 0) && (func_0200e88c(arg0, 9, 1) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x18) + var_r9));
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1C) + var_r9));
        M2C_FIELD(arg0, u32 *, 0x20) = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x20) - var_r9));
        if (M2C_FIELD(arg0, u32 *, 0x20) != 0) {
            goto loop_1;
        }
    }
    func_0200e19c(arg0);
}
}
