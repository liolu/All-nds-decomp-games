/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b418();                       /* extern */
extern M2C_UNK data_020c5ec0;
extern M2C_UNK func_02088d64;

s32 func_02089404(void) {
    if (func_0205b418(&func_02088d64) != 2) {
        M2C_FIELD(&data_020c5ec0, s32 *, 8) = 1;
        return 0;
    }
    return 1;
}
