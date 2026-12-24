#include "m2c.h"

s32 func_02080230();
void func_02011df4();
extern M2C_UNK data_021119d0;
extern M2C_UNK data_0224389c;

void func_02081604(void) {
    s32 sp14[128];
    s32 sp0[5];

    M2C_FIELD(&data_0224389c, s32 *, 0) = 0;
    M2C_FIELD(&data_0224389c, s32 *, 4) = 0;
    M2C_FIELD(&data_0224389c, s8 *, 8)  = 1;
    M2C_FIELD(&data_0224389c, s8 *, 9)  = 0;
    func_02080230(sp0);
    func_02011df4(&data_021119d0, sp14);
}
