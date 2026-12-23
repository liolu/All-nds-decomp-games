/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02034c98();                      /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0206c840();                    /* extern */
extern M2C_UNK data_020a5c54;

void *func_02037974(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5c54;
    func_0206c840(M2C_FIELD(arg0, s32 *, 0xB4), 0);
    func_02034c98(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
