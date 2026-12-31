#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

s32 func_0202ec9c();
s32 func_020565f4();
void func_0205881c();
s32 func_0200978c();
void func_0203ec40();
void func_0203ea8c();
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021c1518;

s32 func_ov000_021c6d18(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r1 != -1) {
        func_0202ec9c(&data_020b0580, temp_r1, M2C_FIELD(arg0, s32 *, 0x44), 0x7F, 0);
    }
    func_0205881c(func_020565f4(&data_021c1518), sp1C);
    *(Copy12 *) sp4 = *(Copy12 *) sp1C;
    *(Copy12 *) sp10 = *(Copy12 *) (arg0 + 0xA8);
    M2C_FIELD(arg0, u16 *, 0xC4) = (u16) (func_0200978c(M2C_FIELD(sp4, s32 *, 4) - M2C_FIELD(sp10, s32 *, 4), M2C_FIELD(sp4, s32 *, 0) - M2C_FIELD(sp10, s32 *, 0)) - 0x4000);
    func_0203ec40(M2C_FIELD(arg0, s32 *, 0x20), (s32) M2C_FIELD(arg0, u16 *, 0xC4));
    func_0203ea8c(M2C_FIELD(arg0, s32 *, 0x20));
    return 1;
}
