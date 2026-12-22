/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0204f31c();                      /* extern */
extern M2C_UNK data_020d0618;
extern M2C_UNK data_020d211c;

void *func_0204c6f0(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d0618;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d211c;
    func_0204f31c(arg0 + 8);
    return arg0;
}
