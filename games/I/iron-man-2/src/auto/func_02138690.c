/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c74();                            /* extern */
extern M2C_UNK data_0219e328;
extern M2C_UNK data_0219e344;

void *func_02138690(void *arg0) {
    func_02004c74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e328;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0219e344;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
