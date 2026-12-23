/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202a794();               /* extern */
M2C_UNK func_0203b81c();                      /* extern */
extern M2C_UNK data_020b4d90;

void *func_0202a660(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4d90;
    func_0202a794(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    func_0203b81c(arg0);
    return arg0;
}
