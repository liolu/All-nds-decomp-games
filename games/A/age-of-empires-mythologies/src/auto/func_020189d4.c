/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200463c();                         /* extern */
extern M2C_UNK data_0213a334;

void *func_020189d4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213a334;
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x9D4));
    return arg0;
}
