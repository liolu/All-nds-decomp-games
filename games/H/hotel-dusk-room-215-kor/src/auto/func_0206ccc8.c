#include "m2c.h"

s32 func_020b6684();
void func_0209bb68();
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_020f7c6c;

s32 func_0206ccc8(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, s8 *, 0x10) = 1;
    M2C_FIELD(arg0, s16 *, 6)   = (s16) func_020b6684(&data_02100ddc);
    temp_r1                     = M2C_FIELD(arg0, s16 *, 6);
    func_0209bb68(&data_020f7c6c, temp_r1);
    M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 6) / 4);
    if ((s32) M2C_FIELD(arg0, s16 *, 6) % 4 > 0) {
        M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
    }
    return 1;
}
