/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */
M2C_UNK func_0202828c();                      /* extern */
extern M2C_UNK data_0210ec88;

void *func_02026fac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210ec88;
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    func_0202828c(arg0);
    return arg0;
}
