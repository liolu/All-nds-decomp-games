/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b464();                  /* extern */
extern M2C_UNK data_020c5ec0;
extern M2C_UNK func_02088e3c;

s32 func_0208949c(void) {
    if (func_0205b464(&func_02088e3c, M2C_FIELD(&data_020c5ec0, s32 *, 0xC)) == 2) {
        return 1;
    }
    return 0;
}
