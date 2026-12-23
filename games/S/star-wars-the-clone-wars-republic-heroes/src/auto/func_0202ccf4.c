/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c660();              /* extern */
M2C_UNK func_0206f2a4();        /* extern */
M2C_UNK func_02077630();                 /* extern */
extern M2C_UNK data_020a3d84;
extern M2C_UNK data_020a4198;
extern M2C_UNK data_020a41c8;

void *func_0202ccf4(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_0206f2a4(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3d84;
    func_02077630(arg0 + 0x10, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4198;
    func_0206c660(M2C_FIELD(arg0, s32 *, 4), &data_020a41c8);
    return arg0;
}
