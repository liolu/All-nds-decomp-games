/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_0206acac();                      /* extern */
M2C_UNK func_0206b414();                      /* extern */
extern M2C_UNK data_020ab264;

void *func_0206b064(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab264;
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 0x48));
    func_0206acac(arg0);
    func_0206b414(arg0);
    return arg0;
}
