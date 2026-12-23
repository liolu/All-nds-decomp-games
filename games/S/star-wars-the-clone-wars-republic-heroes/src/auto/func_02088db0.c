/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c5ec0;

void func_02088db0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 8) {
        M2C_FIELD(&data_020c5ec0, s32 *, 0) = 1;
        M2C_FIELD(&data_020c5ec0, s32 *, 8) = 1;
    }
}
