/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f534();           /* extern */
extern M2C_UNK data_020b7d3c;
extern M2C_UNK data_020b7d98;

void *func_02070564(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7d98;
    func_0206f534(arg0 + 8, &data_020b7d3c);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return arg0;
}
