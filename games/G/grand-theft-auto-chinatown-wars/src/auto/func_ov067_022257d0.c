/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov067_02227178;

M2C_UNK **func_ov067_022257d0(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov067_02227178;
    func_020a2a3c((s8 *) arg0 + 0x1C, 0, 0);
    func_020a297c((s8 *) arg0 + 0x28);
    func_020a297c((s8 *) arg0 + 0x30);
    func_02001c44((s8 *) arg0 + 0x38);
    return arg0;
}
