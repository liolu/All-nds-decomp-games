/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020811d4();                                /* extern */
s32 func_0208289c();                        /* extern */
s32 func_02082e30();             /* extern */
extern M2C_UNK data_020af418;
extern M2C_UNK data_020d012c;

s32 func_02082c08(void) {
    if (func_020811d4() == 0) {
        return 0;
    }
    if (func_0208289c(4, 8) == 0) {
        return 0;
    }
    return func_02082e30(&data_020d012c, M2C_FIELD(&data_020af418, s32 *, 0), M2C_FIELD(&data_020af418, s32 *, 4));
}
