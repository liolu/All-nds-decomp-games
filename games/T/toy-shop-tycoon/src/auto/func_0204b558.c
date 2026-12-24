/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0204b50c();
void func_0200eddc();
extern M2C_UNK data_0207fa10;
extern M2C_UNK data_0207fde8;
extern M2C_UNK data_0207fdf8;

void func_0204b558(void *arg0, s32 arg1) {
    u32 var_r4;
    u8 temp_r0;

    var_r4 = 0;
    while (var_r4 < (u32) (temp_r0 = M2C_FIELD(arg0, u8 *, 0x52C))) {
        if (M2C_FIELD((arg0 + (var_r4 << 5)), u8 *, 0x4CC) != 0) {
            func_0204b50c(arg0, arg1, var_r4);
        }
        var_r4 = (u32) (u8) (var_r4 + 1);
    }
    if (var_r4 == temp_r0) {
        return;
    }
    func_0200eddc(&data_0207fde8, &data_0207fdf8, &data_0207fa10, 0x105B);
}
