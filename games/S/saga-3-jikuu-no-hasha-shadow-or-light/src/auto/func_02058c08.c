/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02058b70();                         /* extern */
extern M2C_UNK data_02115a70;

void *func_02058c08(void *arg0) {
    func_02058b70(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115a70;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    return arg0;
}
