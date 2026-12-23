/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_020782a8();                      /* extern */
extern M2C_UNK data_020b8634;

void *func_0207854c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8634;
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0x2C), 0, 0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0x30), 0, 0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0x24), 0, 0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0x28), 0, 0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0x1C), 0, 0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0x20), 0, 0);
    func_020782a8(arg0);
    func_0203b81c(arg0);
    return arg0;
}
