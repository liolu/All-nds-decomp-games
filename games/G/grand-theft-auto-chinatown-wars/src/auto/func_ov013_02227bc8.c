/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a2810();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov013_022296cc;

M2C_UNK **func_ov013_02227bc8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov013_022296cc;
    func_020a2810((s8 *) arg0 + 0x1C);
    func_020a2a3c((s8 *) arg0 + 0x24, 0, 0);
    func_02001c44((s8 *) arg0 + 0x2C);
    func_020a1984((s8 *) arg0 + 0x38);
    return arg0;
}
