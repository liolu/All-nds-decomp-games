/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203e3e0();                            /* extern */
extern M2C_UNK data_020d186c;

void *func_0203e474(void *arg0, s32 arg1) {
    func_0203e3e0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d186c;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    return arg0;
}
