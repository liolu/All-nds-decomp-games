/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019e4();                      /* extern */
extern M2C_UNK data_020b646c;

void *func_0206cccc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b646c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_020019e4(arg0 + 8);
    return arg0;
}
