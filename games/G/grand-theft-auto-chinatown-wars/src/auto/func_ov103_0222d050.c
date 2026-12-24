/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov103_0222d07c();                /* extern */
extern M2C_UNK data_ov103_0222eeac;

M2C_UNK **func_ov103_0222d050(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov103_0222eeac;
    func_020a2a28((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x24);
    func_ov103_0222d07c((s8 *) arg0 + 0x30);
    return arg0;
}
