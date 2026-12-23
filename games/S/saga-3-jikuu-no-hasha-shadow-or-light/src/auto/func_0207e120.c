/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0208852c();                            /* extern */
extern M2C_UNK data_0211f3f4;

void *func_0207e120(void *arg0) {
    func_0208852c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211f3f4;
    M2C_FIELD(arg0, s8 *, 0xB9)    = 0;
    return arg0;
}
