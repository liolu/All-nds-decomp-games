/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02034b64();                 /* extern */
M2C_UNK func_0207c888();                         /* extern */
extern M2C_UNK data_020a5838;

void *func_02034c98(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5838;
    func_02034b64(arg0, 0);
    func_0207c888(M2C_FIELD(arg0, s32 *, 0x1C));
    return arg0;
}
