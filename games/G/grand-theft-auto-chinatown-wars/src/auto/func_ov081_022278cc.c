/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_ov081_0222791c();                /* extern */
M2C_UNK func_ov081_02227e7c();                      /* extern */
extern M2C_UNK data_ov081_02228bf4;

M2C_UNK **func_ov081_022278cc(M2C_UNK **arg0) {
    func_ov081_02227e7c();
    *arg0 = &data_ov081_02228bf4;
    func_020a2a3c((s8 *) arg0 + 0x38, 0, 0);
    func_020a2a28((s8 *) arg0 + 0x40);
    func_ov081_0222791c((s8 *) arg0 + 0x48);
    func_02001c44((s8 *) arg0 + 0x64);
    func_020a1984((s8 *) arg0 + 0x70);
    func_020a1984((s8 *) arg0 + 0x74);
    func_020a1984((s8 *) arg0 + 0x78);
    return arg0;
}
