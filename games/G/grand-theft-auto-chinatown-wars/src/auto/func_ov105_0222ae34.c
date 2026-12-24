/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov105_0222d390;

M2C_UNK **func_ov105_0222ae34(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov105_0222d390;
    func_020a14b8((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x24);
    return arg0;
}
