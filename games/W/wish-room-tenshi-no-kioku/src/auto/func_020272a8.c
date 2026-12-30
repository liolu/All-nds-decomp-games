#include "m2c.h"

void func_020840a4();
s32 func_02083870();
extern M2C_UNK data_020fea78;

void func_020272a8(void *arg0) {
    func_020840a4(&data_020fea78, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), 1, 1);
    func_02083870(&data_020fea78, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122));
}
