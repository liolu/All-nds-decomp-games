#include "m2c.h"

s32 func_0200a0f4();
extern M2C_UNK data_02101140;

void func_02019834(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x1A8) == 0) {
        M2C_FIELD(arg0, s16 *, 0x1A8) = 1;
        func_0200a0f4(&data_02101140, 1, 0x56);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x1A8) = 0;
    func_0200a0f4(&data_02101140, 0, 0x56);
}
