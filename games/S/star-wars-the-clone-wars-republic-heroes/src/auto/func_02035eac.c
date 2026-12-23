/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02034c98();                      /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0207c888();                         /* extern */
extern M2C_UNK data_020a5900;

void *func_02035eac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5900;
    func_0207c888(M2C_FIELD(arg0, s32 *, 0xB4));
    func_0207c888(M2C_FIELD(arg0, s32 *, 0xB8));
    func_02034c98(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
