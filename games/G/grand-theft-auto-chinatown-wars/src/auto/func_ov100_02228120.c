/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov100_022295ec;

M2C_UNK **func_ov100_02228120(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov100_022295ec;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x24);
    func_020a1984((s8 *) arg0 + 0x30);
    func_020a1984((s8 *) arg0 + 0x34);
    func_020a2a3c((s8 *) arg0 + 0x38, 0, 0);
    return arg0;
}
