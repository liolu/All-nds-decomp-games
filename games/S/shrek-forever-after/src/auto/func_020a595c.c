/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02015bdc();                          /* extern */
M2C_UNK func_02020720();               /* extern */

void func_020a595c(void *arg0) {
    if (func_02015bdc(M2C_FIELD(arg0, void **, 4)) != 0) {
        func_02020720(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x1C), 0);
    }
}
