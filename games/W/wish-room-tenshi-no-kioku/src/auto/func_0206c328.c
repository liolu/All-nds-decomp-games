#include "m2c.h"

s32 func_020b5200();
void func_0209a0c8();
extern M2C_UNK data_02100e98;
extern M2C_UNK data_020f84e0;

s32 func_0206c328(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, s8 *, 0x10) = 1;
    M2C_FIELD(arg0, s16 *, 6)   = (s16) func_020b5200(&data_02100e98);
    temp_r1                     = M2C_FIELD(arg0, s16 *, 6);
    func_0209a0c8(&data_020f84e0, temp_r1);
    M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 6) / 4);
    if ((s32) M2C_FIELD(arg0, s16 *, 6) % 4 > 0) {
        M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
    }
    return 1;
}
