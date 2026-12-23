/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b09c();                       /* extern */
extern M2C_UNK data_020c5ec0;
extern M2C_UNK func_02088db0;

s32 func_02089428(void) {
    if (func_0205b09c(&func_02088db0) != 0) {
        M2C_FIELD(&data_020c5ec0, s32 *, 8) = 1;
        return 0;
    }
    return 1;
}
