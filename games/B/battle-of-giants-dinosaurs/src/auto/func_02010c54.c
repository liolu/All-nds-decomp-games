/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02010c78();              /* extern */
M2C_UNK func_020640c0();                            /* extern */
extern M2C_UNK data_020b1498;

void *func_02010c54(void *arg0) {
    func_020640c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b1498;
    func_02010c78(arg0 + 0x68, arg0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x80) = arg0;
    return arg0;
}
