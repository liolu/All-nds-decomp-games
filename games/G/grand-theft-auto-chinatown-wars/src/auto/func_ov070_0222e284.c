/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov070_0222e2b8();            /* extern */
extern M2C_UNK data_ov070_0222fac4;

M2C_UNK **func_ov070_0222e284(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov070_0222fac4;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_020aa740((s8 *) arg0 + 0x24);
    func_020a1984((s8 *) arg0 + 0x34);
    func_ov070_0222e2b8(arg0);
    return arg0;
}
