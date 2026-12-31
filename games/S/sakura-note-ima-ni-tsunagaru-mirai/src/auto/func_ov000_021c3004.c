#include "m2c.h"

s32 func_02056b4c();
void func_0202f020();
void func_02057c7c();
s32 func_020565f4();
void func_02057b04();
void func_0205a3dc();
s32 func_0202ec9c();
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021c1518;

void func_ov000_021c3004(s32 arg0) {
    s32 temp_r0;

    func_0202f020(&data_020b0580, func_02056b4c(&data_021c1518), 4);
    func_02057c7c(arg0, 1);
    temp_r0 = func_020565f4(&data_021c1518);
    func_02057b04(temp_r0, 1);
    func_0205a3dc(temp_r0);
    M2C_FIELD(arg0, s16 *, 0x992) = 0;
    M2C_FIELD(arg0, s16 *, 0x990) = 0;
    func_0202ec9c(&data_020b0580, 0x29, 0, 0x7F, 0);
    func_0202ec9c(&data_020b0580, 0x2F, 0, 0x7F, 0);
}
