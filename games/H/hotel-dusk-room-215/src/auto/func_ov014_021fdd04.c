#include "m2c.h"

s32 func_020857c4();
s32 func_020c2658();
void func_020c03a0();
void func_020c032c();
void func_020c02d4();
extern M2C_UNK data_020fe578;

void func_ov014_021fdd04(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r3;
    void *temp_r1;

    temp_r4 = func_020857c4((s32) &data_020fe578, arg1, arg2);
    var_r3  = 0;
    do {
        ((struct {
            u8 p[0x18330];
            s16 e[1];
        } *) (arg0))
            ->e[var_r3] = 0;
        var_r3 += 1;
    } while (var_r3 < 0x20);
    M2C_FIELD(arg0, s16 *, 0x18330) = 0;
    M2C_FIELD(arg0, s16 *, 0x18332) = 0x7FFF;
    M2C_FIELD(arg0, s16 *, 0x18334) = 0x7C1F;
    func_020c2658(arg0 + 0x18330, 0x40);
    func_020c03a0();
    func_020c032c(arg0 + 0x18330, M2C_FIELD(temp_r4, s32 *, 8), 0x40);
    func_020c02d4();
}
