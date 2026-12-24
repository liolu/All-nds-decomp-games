/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov063_0222f5e8;

M2C_UNK **func_ov063_0222d3e8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov063_0222f5e8;
    func_02001c44((s8 *) arg0 + 0x1C);
    func_020a2a28((s8 *) arg0 + 0x28);
    func_02001c44((s8 *) arg0 + 0x30);
    func_02001c44((s8 *) arg0 + 0x3C);
    func_020a297c((s8 *) arg0 + 0x48);
    func_020a2a3c((s8 *) arg0 + 0x5C, 0, 0);
    return arg0;
}
