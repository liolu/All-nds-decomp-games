#include "m2c.h"

s32 func_0200a038();
extern M2C_UNK data_020fe0a0;

void func_020191bc(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x1A8) == 0) {
        M2C_FIELD(arg0, s16 *, 0x1A8) = 1;
        func_0200a038(&data_020fe0a0, 1, 0x56);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x1A8) = 0;
    func_0200a038(&data_020fe0a0, 0, 0x56);
}
