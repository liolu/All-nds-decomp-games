/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_0207a65c();                      /* extern */
M2C_UNK func_0207b478();               /* extern */
extern M2C_UNK data_020b888c;

void *func_0207b440(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b888c;
    func_0207b478(M2C_FIELD(arg0, s32 *, 0x64), 0, 0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0x88), 0, 0);
    func_0207a65c(arg0);
    func_0203b81c(arg0);
    return arg0;
}
