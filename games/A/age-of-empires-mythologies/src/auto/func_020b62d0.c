/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
s32 func_0208b644();                                /* extern */
s32 func_0208b650();                                /* extern */
M2C_UNK func_0208b75c();                    /* extern */
M2C_UNK func_020b3d2c();                      /* extern */
extern M2C_UNK data_0214a14c;
extern M2C_UNK data_0214a168;

void *func_020b62d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a14c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0214a168;
    if (func_0208b650() != 0) {
        func_0208b75c(func_0208b644(), M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_020b3d2c(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
