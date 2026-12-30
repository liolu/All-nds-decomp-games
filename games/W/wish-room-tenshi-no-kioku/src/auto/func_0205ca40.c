#include "m2c.h"

void func_020840a4();
s32 func_02083870();
extern M2C_UNK data_020fea78;

void func_0205ca40(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 0) {
        func_020840a4(&data_020fea78, 0, 1, 1, 1);
        func_02083870(&data_020fea78, 0, 1);
        func_020840a4(&data_020fea78, 0, 2, 1, 1);
        func_02083870(&data_020fea78, 0, 2);
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
}
