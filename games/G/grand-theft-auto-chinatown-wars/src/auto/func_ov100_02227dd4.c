/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov100_02227e3c();                /* extern */
extern M2C_UNK data_ov100_02229384;

M2C_UNK **func_ov100_02227dd4(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov100_02229384;
    func_020a2a28((s8 *) arg0 + 0x24);
    func_ov100_02227e3c((s8 *) arg0 + 0x2C);
    func_020b8d1c((s8 *) arg0 + 0x108);
    func_020aa740((s8 *) arg0 + 0x110);
    func_02001c44((s8 *) arg0 + 0x128);
    func_020a2a3c((s8 *) arg0 + 0x144, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x14C, 0, 0);
    func_020a2a28((s8 *) arg0 + 0x154);
    return arg0;
}
