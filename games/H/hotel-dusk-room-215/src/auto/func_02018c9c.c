#include "m2c.h"

s32 func_0200a060();
extern M2C_UNK data_020fdc60;

void func_02018c9c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x1A8) == 0) {
        M2C_FIELD(arg0, s16 *, 0x1A8) = 1;
        func_0200a060(&data_020fdc60, 1, 0x56);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x1A8) = 0;
    func_0200a060(&data_020fdc60, 0, 0x56);
}
