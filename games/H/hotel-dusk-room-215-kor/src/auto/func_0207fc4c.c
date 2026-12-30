#include "m2c.h"

void func_02081074();
extern M2C_UNK data_020fe69c;
extern s16 data_021f5400;

void func_0207fc4c(void *arg0, s32 arg1) {
    s16 temp_r2;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s16 *, 0x44) - 1;
    if (temp_r5 < 0) {
        return;
    }
    temp_r2 = ((struct {
                  u8 p[0x46];
                  s16 v[1];
              } *) (arg0))
                  ->v[temp_r5];
    if ((s32) temp_r2 < 0) {
        return;
    }
    func_02081074(&data_020fe69c, (s32) M2C_FIELD(arg0, u8 *, 0x52), temp_r2, arg1);
    ((struct {
        u8 p[0x46];
        s16 v[1];
    } *) (arg0))
        ->v[temp_r5]             = -1;
    M2C_FIELD(arg0, s16 *, 0x44) = (s16) (M2C_FIELD(arg0, s16 *, 0x44) - 1);
    data_021f5400 -= 1;
}
