/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov094_02226968;

M2C_UNK **func_ov094_0222539c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov094_02226968;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x24);
    func_020a2a28((s8 *) arg0 + 0x30);
    return arg0;
}
