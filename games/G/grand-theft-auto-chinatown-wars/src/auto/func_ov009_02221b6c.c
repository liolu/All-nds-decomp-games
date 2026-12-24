/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov009_02220c08();                /* extern */
extern M2C_UNK data_ov009_022239e8;

M2C_UNK **func_ov009_02221b6c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov009_022239e8;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_ov009_02220c08((s8 *) arg0 + 0x24);
    func_02001c44((s8 *) arg0 + 0x2C);
    return arg0;
}
