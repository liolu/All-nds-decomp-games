/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
extern M2C_UNK data_ov055_0222cfdc;

M2C_UNK **func_ov055_0222b7e8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov055_0222cfdc;
    func_020b8d1c((s8 *) arg0 + 0x1C);
    func_020a2a28((s8 *) arg0 + 0x24);
    func_020a2a3c((s8 *) arg0 + 0x2C, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x34, 0, 0);
    func_02001c44((s8 *) arg0 + 0x3C);
    return arg0;
}
