#include "m2c.h"

s32 func_02009584();
void func_0208dc80();
s32 func_0208db78();
extern M2C_UNK data_020fc638;
extern M2C_UNK data_020fc63a;
extern M2C_UNK data_020fd840;
extern M2C_UNK data_02107740;

void func_020b35f8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if ((arg1 == M2C_FIELD(arg0, s32 *, 8)) && (arg2 == M2C_FIELD(arg0, s32 *, 0xC))) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == -1) {
        return;
    }
    func_02009584(&data_020fd840, 7);
    func_0208dc80(&data_02107740, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0) * 4;
    func_0208db78(&data_02107740, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0,
                  (s32) (s16) (arg1 + *(s16 *) ((s8 *) &data_020fc638 + temp_r3)),
                  (s32) (s16) (arg2 + *(s16 *) ((s8 *) &data_020fc63a + temp_r3)), 0x80000000, 0);
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
