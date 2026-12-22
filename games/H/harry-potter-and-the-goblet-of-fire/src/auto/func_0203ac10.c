/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203b6ac();                            /* extern */
extern M2C_UNK data_020d1534;

void *func_0203ac10(void *arg0) {
    func_0203b6ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1534;
    M2C_FIELD(arg0, s8 *, 0xC)     = 1;
    return arg0;
}
