/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02068528();      /* extern */
extern M2C_UNK data_0208d688;

void *func_02028ea8(void *arg0, s32 arg1, s32 arg2) {
    func_02068528(arg0, arg2, &data_0208d688);
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    return arg0;
}
