/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov093_0222a8c8;

M2C_UNK **func_ov093_02228a4c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov093_0222a8c8;
    func_020a1984((s8 *) arg0 + 0x1C);
    return arg0;
}
