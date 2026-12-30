#include "m2c.h"

s32 func_02009618();
void func_0208f5c4();
s32 func_0208f4bc();
extern M2C_UNK data_020ffa1c;
extern M2C_UNK data_020ffa1e;
extern M2C_UNK data_02100d20;
extern M2C_UNK data_0210ac48;

void func_020b55d4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if ((arg1 == M2C_FIELD(arg0, s32 *, 8)) && (arg2 == M2C_FIELD(arg0, s32 *, 0xC))) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == -1) {
        return;
    }
    func_02009618(&data_02100d20, 7);
    func_0208f5c4(&data_0210ac48, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0) * 4;
    func_0208f4bc(&data_0210ac48, (s32) (s16) M2C_FIELD(arg0, s32 *, 4), 0,
                  (s32) (s16) (arg1 + *(s16 *) ((s8 *) &data_020ffa1c + temp_r3)),
                  (s32) (s16) (arg2 + *(s16 *) ((s8 *) &data_020ffa1e + temp_r3)), 0x80000000, 0);
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
