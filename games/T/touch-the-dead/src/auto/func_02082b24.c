/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020811d4();                                /* extern */
M2C_UNK func_02082a84();                            /* extern */
M2C_UNK func_020830e8();                            /* extern */
s32 func_0208314c();                                /* extern */
extern M2C_UNK data_020d0120;

void func_02082b24(void) {
    if (M2C_FIELD(&data_020d0120, s32 *, 8) != 0) {
        func_02082a84();
        if ((func_020811d4() != 0) && (func_0208314c() != 0)) {
            func_020830e8();
        }
    }
}
