#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020842ac();
s32 func_020834fc();
s32 func_01ff98f8();
s32 func_02088fc4();
void func_02089074();
s32 func_01ff987c();
extern M2C_UNK data_020ec854;
extern M2C_UNK data_020ec868;
extern M2C_UNK data_020ec87c;
extern M2C_UNK data_020fe578;

void func_020270dc(void *arg0, s16 arg1, s16 arg2) {
    s32 sp8[68];
    void *temp_r0;

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_020ec854, &data_020ec868);
    M2C_FIELD(arg0, s16 *, 0x122) = arg1;
    func_02082f9c(&data_020fe578, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), &data_020ec87c, 0, sp8);
    if (arg2 != 0xFFFF) {
        temp_r0 = (void *) func_020842ac(&data_020fe578, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122));
        *(s16 *) ((s8 *) temp_r0 + M2C_FIELD(temp_r0, u16 *, 0x1C)) = arg2;
    }
    func_020834fc(&data_020fe578, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), -1, -1);
    func_01ff98f8(sp8);
    func_02088fc4(arg0 + 0x12C, 0);
    func_02089074(arg0 + 0x12C, 0x3DCCCCCD, 0x42700000);
    func_01ff987c(sp8);
}
