#include "m2c.h"

extern M2C_UNK data_02271420;

void func_0208abdc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 4) == 0x10) {
        M2C_FIELD(&data_02271420, s32 *, 4) = 2;
    }
}
