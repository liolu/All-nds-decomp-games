/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov070_02220dac();                /* extern */
M2C_UNK func_ov070_0222e088();                /* extern */
extern M2C_UNK data_ov070_0222fafc;

M2C_UNK **func_ov070_0222e04c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov070_0222fafc;
    func_ov070_0222e088((s8 *) arg0 + 0x1C);
    func_ov070_02220dac((s8 *) arg0 + 0x10C);
    func_02001c44((s8 *) arg0 + 0x114);
    func_020a297c((s8 *) arg0 + 0x120);
    return arg0;
}
