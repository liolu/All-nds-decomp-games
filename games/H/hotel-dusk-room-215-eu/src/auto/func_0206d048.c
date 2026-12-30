#include "m2c.h"

s32 func_020b6ed4();
void func_0209bc04();
extern M2C_UNK data_02103e78;
extern M2C_UNK data_020fa528;

s32 func_0206d048(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, s8 *, 0x10) = 1;
    M2C_FIELD(arg0, s16 *, 6)   = (s16) func_020b6ed4(&data_02103e78);
    temp_r1                     = M2C_FIELD(arg0, s16 *, 6);
    func_0209bc04(&data_020fa528, temp_r1);
    M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 6) / 4);
    if ((s32) M2C_FIELD(arg0, s16 *, 6) % 4 > 0) {
        M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
    }
    return 1;
}
