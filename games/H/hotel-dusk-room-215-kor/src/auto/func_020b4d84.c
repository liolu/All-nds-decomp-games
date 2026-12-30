#include "m2c.h"

s32 func_0200955c();
void func_0208f618();
s32 func_0208f510();
extern M2C_UNK data_020fc8d0;
extern M2C_UNK data_020fc8d2;
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_02107bac;

void func_020b4d84(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if ((arg1 == M2C_FIELD(arg0, s32 *, 8)) && (arg2 == M2C_FIELD(arg0, s32 *, 0xC))) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == -1) {
        return;
    }
    func_0200955c(&data_020fdc80, 7);
    func_0208f618(&data_02107bac, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0) * 4;
    func_0208f510(&data_02107bac, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0,
                  (s32) (s16) (arg1 + *(s16 *) ((s8 *) &data_020fc8d0 + temp_r3)),
                  (s32) (s16) (arg2 + *(s16 *) ((s8 *) &data_020fc8d2 + temp_r3)), 0x80000000, 0);
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
