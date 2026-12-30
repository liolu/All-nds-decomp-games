#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_020833ec();
s32 func_020846fc();
s32 func_0208394c();
s32 func_01ff98f8();
s32 func_02089414();
void func_020894c4();
s32 func_01ff987c();
extern M2C_UNK data_020ec914;
extern M2C_UNK data_020ec928;
extern M2C_UNK data_020ec93c;
extern M2C_UNK data_020fea78;

void func_020271bc(void *arg0, s16 arg1, s16 arg2) {
    s32 sp8[68];
    void *temp_r0;

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_020ec914, &data_020ec928);
    M2C_FIELD(arg0, s16 *, 0x122) = arg1;
    func_020833ec(&data_020fea78, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), &data_020ec93c, 0, sp8);
    if (arg2 != 0xFFFF) {
        temp_r0 = (void *) func_020846fc(&data_020fea78, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122));
        *(s16 *) ((s8 *) temp_r0 + M2C_FIELD(temp_r0, u16 *, 0x1C)) = arg2;
    }
    func_0208394c(&data_020fea78, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), -1, -1);
    func_01ff98f8(sp8);
    func_02089414(arg0 + 0x12C, 0);
    func_020894c4(arg0 + 0x12C, 0x3DCCCCCD, 0x42700000);
    func_01ff987c(sp8);
}
