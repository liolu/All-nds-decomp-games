/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_0203b81c();                      /* extern */
extern M2C_UNK data_020b7b8c;

void *func_0206f4b4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7b8c;
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0x10), 0, 0);
    func_0203b81c(arg0);
    return arg0;
}
