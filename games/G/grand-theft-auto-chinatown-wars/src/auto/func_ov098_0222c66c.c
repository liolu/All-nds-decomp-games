/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov098_0222ecf8;

M2C_UNK **func_ov098_0222c66c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov098_0222ecf8;
    func_02001c44((s8 *) arg0 + 0x1C);
    func_020aa740((s8 *) arg0 + 0x28);
    func_020a2a3c((s8 *) arg0 + 0x38, 0, 0);
    return arg0;
}
