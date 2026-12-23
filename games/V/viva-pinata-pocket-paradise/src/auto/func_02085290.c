/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ce0c();          /* extern */

void func_02085290(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0208ce0c(1 << M2C_FIELD(arg0, s32 *, 0), 0, 0, 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
