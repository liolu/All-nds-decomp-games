#include "m2c.h"

void func_02034f98();
s32 func_0207a4e4();
extern s16 data_0210f338;
extern M2C_UNK data_022bafa8;

s32 func_02095bfc(s32 arg0, s32 arg1, s32 arg2) {
    s32 p;
    p             = M2C_FIELD(&data_022bafa8, s32 *, 0x20);
    data_0210f338 = 0;
    func_02034f98(p, &data_0210f338);
    return func_0207a4e4(2, 0, 0, 0, (s32) M2C_FIELD(&data_022bafa8, u16 *, 0x36), 0);
}
