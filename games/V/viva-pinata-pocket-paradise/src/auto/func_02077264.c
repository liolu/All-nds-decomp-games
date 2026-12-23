/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02076ed8();                      /* extern */
M2C_UNK func_0207ed78();                 /* extern */
M2C_UNK func_02083040();                      /* extern */
extern M2C_UNK data_020b7d30;
extern M2C_UNK data_020b7d54;
extern s32 data_027e00bc;

void *func_02077264(void *arg0) {
    void *var_r1;

    var_r1                            = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b7d30;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b7d54;
    if (arg0 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed78(data_027e00bc, var_r1);
    func_02076ed8(arg0);
    func_02083040(arg0);
    return arg0;
}
