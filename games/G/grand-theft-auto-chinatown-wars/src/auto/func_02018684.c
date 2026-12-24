/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020185bc();                      /* extern */
M2C_UNK func_02018780();                      /* extern */
extern M2C_UNK data_02158bbc;

void *func_02018684(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158bbc;
    func_020185bc(arg0 + 0xC4);
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    func_02018780(arg0);
    return arg0;
}
