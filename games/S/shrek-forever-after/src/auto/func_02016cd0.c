/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_02017138();            /* extern */
extern M2C_UNK data_0210be18;

void *func_02016cd0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210be18;
    func_02017138(arg0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x54));
    func_0200871c(arg0);
    return arg0;
}
