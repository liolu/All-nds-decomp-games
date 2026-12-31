#include "m2c.h"

void func_0200e7fc();
s32 func_0200ccbc();
extern M2C_UNK data_020a6238;

void func_0200e908(void) {
    if (M2C_FIELD(&data_020a6238, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020a6238, u16 *, 0) = 1U;
    func_0200e7fc(1);
    M2C_FIELD(&data_020a6238, s32 *, 4) = 0;
    M2C_FIELD(&data_020a6238, s32 *, 8) = 0;
    func_0200ccbc(0x10);
}
