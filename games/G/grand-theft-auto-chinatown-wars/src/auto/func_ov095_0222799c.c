/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov095_02229378;

M2C_UNK **func_ov095_0222799c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov095_02229378;
    func_020aa740((s8 *) arg0 + 0x1C);
    func_020a1984((s8 *) arg0 + 0x2C);
    func_020a2a28((s8 *) arg0 + 0x34);
    return arg0;
}
