/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208289c();                        /* extern */
s32 func_02082da4();                  /* extern */
extern M2C_UNK data_020d012c;

s32 func_020829f8(s32 arg0) {
    if (func_0208289c(6, 1) == 0) {
        return 0;
    }
    return func_02082da4(&data_020d012c, arg0);
}
