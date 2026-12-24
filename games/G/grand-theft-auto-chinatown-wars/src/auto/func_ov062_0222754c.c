/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov062_02220c50();                /* extern */
M2C_UNK func_ov062_02227408();                /* extern */
M2C_UNK func_ov062_02227594();                /* extern */
extern M2C_UNK data_ov062_022291fc;

M2C_UNK **func_ov062_0222754c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov062_022291fc;
    func_020a1984((s8 *) arg0 + 0x1C);
    func_ov062_02220c50((s8 *) arg0 + 0x20);
    func_020a2a3c((s8 *) arg0 + 0x28, 0, 0);
    func_ov062_02227594((s8 *) arg0 + 0x30);
    func_ov062_02227408((s8 *) arg0 + 0x40);
    func_02001c44((s8 *) arg0 + 0x44);
    return arg0;
}
