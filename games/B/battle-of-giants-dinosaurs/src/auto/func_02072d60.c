/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_02072d80();               /* extern */
extern M2C_UNK data_020b7f84;

void *func_02072d60(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7f84;
    func_02072d80(M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_0203b81c(arg0);
    return arg0;
}
