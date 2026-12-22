/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203ac10();                            /* extern */
extern M2C_UNK data_020d1640;

void *func_0203c260(void *arg0) {
    func_0203ac10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1640;
    M2C_FIELD(arg0, s8 *, 0xD)     = 0;
    M2C_FIELD(arg0, s8 *, 0xE)     = 0;
    return arg0;
}
