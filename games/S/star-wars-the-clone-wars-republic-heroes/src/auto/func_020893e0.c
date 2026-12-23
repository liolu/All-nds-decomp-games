/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b3f0();                       /* extern */
extern M2C_UNK data_020c5ec0;
extern M2C_UNK func_02088c7c;

s32 func_020893e0(void) {
    if (func_0205b3f0(&func_02088c7c) != 2) {
        M2C_FIELD(&data_020c5ec0, s32 *, 8) = 1;
        return 0;
    }
    return 1;
}
