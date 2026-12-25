#include "m2c.h"

s32 func_020b4ee0();
void func_0209a0c0();
extern M2C_UNK data_02100998;
extern M2C_UNK data_020f7cec;

s32 func_0206beac(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, s8 *, 0x10) = 1;
    M2C_FIELD(arg0, s16 *, 6)   = (s16) func_020b4ee0(&data_02100998);
    temp_r1                     = M2C_FIELD(arg0, s16 *, 6);
    func_0209a0c0(&data_020f7cec, temp_r1);
    M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 6) / 4);
    if ((s32) M2C_FIELD(arg0, s16 *, 6) % 4 > 0) {
        M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
    }
    return 1;
}
