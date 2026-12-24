/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov054_0222827c();            /* extern */
extern M2C_UNK data_ov054_02229194;

M2C_UNK **func_ov054_02228248(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov054_02229194;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_020aa740((s8 *) arg0 + 0x24);
    func_020a1984((s8 *) arg0 + 0x34);
    func_ov054_0222827c(arg0);
    return arg0;
}
