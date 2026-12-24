/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov093_02220d08();                /* extern */
extern M2C_UNK data_ov093_0222ac80;

M2C_UNK **func_ov093_02228884(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov093_0222ac80;
    func_ov093_02220d08((s8 *) arg0 + 0x1C);
    func_020a297c((s8 *) arg0 + 0x24);
    func_020a1984((s8 *) arg0 + 0x2C);
    func_02001c44((s8 *) arg0 + 0x40);
    func_020a2a3c((s8 *) arg0 + 0xBC, 0, 0);
    return arg0;
}
