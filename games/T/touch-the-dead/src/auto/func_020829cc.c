/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208289c();                        /* extern */
s32 func_02082dc0();                   /* extern */
extern u16 data_020ce226;
extern M2C_UNK data_020d012c;

s32 func_020829cc(void) {
    if (func_0208289c(7, 1) == 0) {
        return 0;
    }
    return func_02082dc0(&data_020d012c, (u8) data_020ce226);
}
