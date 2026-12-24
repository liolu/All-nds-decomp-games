#include "m2c.h"

s32 func_0202fddc();
void func_0207e474();
s32 func_020bd614();
s32 func_0202f318();
s32 func_0202f324();
void func_020301ec(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r5;
    void *temp_r0;

    var_r5  = arg1;
    temp_r0 = (void *) func_0202fddc(arg0);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0xC);
    if (temp_r1 == 0) {
        return;
    }
    if (var_r5 == 0) {
        var_r5 = 6;
    }
    func_0207e474(var_r5, temp_r1);
    func_020bd614(M2C_FIELD(temp_r0, s32 *, 0xC));
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    if (func_0202f318(0) != 0) {
        func_0202f324((s32) (u8) var_r5);
    }
    M2C_FIELD((void *) 0x05000000, s16 *, 0)     = 0;
    M2C_FIELD((void *) 0x05000000, s16 *, 0x400) = 0;
}
