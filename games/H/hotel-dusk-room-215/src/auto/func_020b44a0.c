#include "m2c.h"

void func_0208dc80();
s32 func_0208db78();
extern M2C_UNK data_02107740;

void func_020b44a0(void *arg0, s16 arg1) {
    s32 temp_r5;
    void *temp_r3;
    void *temp_r4;

    temp_r5 = arg1 * 0x2E;
    temp_r4 = arg0 + 0xB;
    func_0208dc80(&data_02107740, (s32) * (s8 *) ((s8 *) temp_r4 + temp_r5), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x1DC));
    func_0208dc80(&data_02107740, (s32) * (s8 *) ((s8 *) temp_r4 + temp_r5), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x1DC));
    temp_r3 = arg0 + temp_r5;
    func_0208db78(&data_02107740, (s32) * (s8 *) ((s8 *) temp_r4 + temp_r5), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x1DC),
                  (s32) (s16) (M2C_FIELD(temp_r3, s16 *, 4) + 1), (s32) (s16) (M2C_FIELD(temp_r3, s16 *, 6) + 1), 0x80000000,
                  -1);
}
