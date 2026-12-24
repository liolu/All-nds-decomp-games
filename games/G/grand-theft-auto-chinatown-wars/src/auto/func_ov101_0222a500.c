/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov101_0222c8b4;

M2C_UNK **func_ov101_0222a500(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov101_0222c8b4;
    func_02001c44((s8 *) arg0 + 0x1C);
    func_020a2a28((s8 *) arg0 + 0x2C);
    return arg0;
}
