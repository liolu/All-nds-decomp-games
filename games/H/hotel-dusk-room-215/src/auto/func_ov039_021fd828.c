#include "m2c.h"

s32 func_020857c4();
void func_020cde70();
extern M2C_UNK data_020fe578;

void func_ov039_021fd828(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;
    void *temp_r0;

    func_020857c4((s32) &data_020fe578, arg1, arg2);
    var_r2 = 0;
    do {
        *(u8 *) ((u8 *) M2C_FIELD(arg0, s32 *, 0x334) + var_r2) = arg3 & 0x1F;
        var_r2 += 1;
    } while (var_r2 < 0xC000);
    func_020cde70((s32) (arg0 + 0x4C0), 0, 0x800);
    M2C_FIELD(arg0, u8 *, 0x14C0)  = 0;
    temp_r0                        = arg0 + 0x14C0;
    M2C_FIELD(temp_r0, u8 *, 1)    = 0;
    M2C_FIELD(temp_r0, u8 *, 2)    = 0;
    M2C_FIELD(temp_r0, u8 *, 3)    = 0;
    M2C_FIELD(temp_r0, u8 *, 4)    = 0;
    M2C_FIELD(temp_r0, u8 *, 5)    = 0;
    M2C_FIELD(temp_r0, u8 *, 6)    = 0;
    M2C_FIELD(temp_r0, u8 *, 7)    = 0;
    M2C_FIELD(arg0, s16 *, 0x14D0) = 0;
}
