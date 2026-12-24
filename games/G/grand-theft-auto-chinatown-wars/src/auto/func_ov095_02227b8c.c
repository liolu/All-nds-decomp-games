/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b45e4();                      /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov095_02220d48();                /* extern */
M2C_UNK func_ov095_02227bf8();                /* extern */
M2C_UNK func_ov095_02227d40();                /* extern */
extern M2C_UNK data_ov095_022291b8;

M2C_UNK **func_ov095_02227b8c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov095_022291b8;
    func_020a2a28((s8 *) arg0 + 0x20);
    func_020b8d1c((s8 *) arg0 + 0x28);
    func_02001c44((s8 *) arg0 + 0x30);
    func_ov095_02227bf8((s8 *) arg0 + 0x64);
    func_ov095_02227d40((s8 *) arg0 + 0x19C);
    func_020a2a3c((s8 *) arg0 + 0x1D0, 0, 0);
    func_020b45e4((s8 *) arg0 + 0x1D8);
    func_ov095_02220d48((s8 *) arg0 + 0x1DC);
    func_ov095_02220d48((s8 *) arg0 + 0x1E4);
    return arg0;
}
