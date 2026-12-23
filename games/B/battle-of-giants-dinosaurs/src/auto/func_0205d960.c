/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205da58();               /* extern */
extern M2C_UNK data_020b6704;

void *func_0205d960(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b6704;
    func_0205da58(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    return arg0;
}
