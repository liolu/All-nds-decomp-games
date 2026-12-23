/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208b258();                            /* extern */
extern M2C_UNK data_020bdc18;

void *func_0208a5f0(void *arg0) {
    func_0208b258();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdc18;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    return arg0;
}
