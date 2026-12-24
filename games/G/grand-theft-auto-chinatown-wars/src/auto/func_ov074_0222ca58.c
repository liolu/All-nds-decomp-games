/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov074_0222f278;

M2C_UNK **func_ov074_0222ca58(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov074_0222f278;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_020a14b8((s8 *) arg0 + 0x28);
    func_020aa740((s8 *) arg0 + 0x30);
    func_020a1984((s8 *) arg0 + 0x3C);
    return arg0;
}
