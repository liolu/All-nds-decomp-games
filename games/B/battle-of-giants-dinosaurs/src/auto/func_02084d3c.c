/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02084cfc();               /* extern */
extern M2C_UNK data_020ba89c;

void *func_02084d3c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ba89c;
    func_02084cfc(M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    return arg0;
}
