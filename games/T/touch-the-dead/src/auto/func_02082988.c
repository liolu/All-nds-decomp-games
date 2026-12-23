/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208289c();                        /* extern */
s32 func_02082dc0();                  /* extern */
s32 func_02082ed8();             /* extern */
extern M2C_UNK data_020d012c;

s32 func_02082988(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0208289c(8, (u16) (arg2 + 1)) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        func_02082dc0(&data_020d012c, arg0);
        return func_02082ed8(&data_020d012c, arg1, arg2);
    }
    return func_02082dc0(&data_020d012c, arg0);
}
