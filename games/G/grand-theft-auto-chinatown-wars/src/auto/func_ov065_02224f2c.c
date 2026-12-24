/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov065_02224f60();            /* extern */
extern M2C_UNK data_ov065_02225e48;

M2C_UNK **func_ov065_02224f2c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov065_02225e48;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_020aa740((s8 *) arg0 + 0x24);
    func_020a1984((s8 *) arg0 + 0x34);
    func_ov065_02224f60(arg0);
    return arg0;
}
