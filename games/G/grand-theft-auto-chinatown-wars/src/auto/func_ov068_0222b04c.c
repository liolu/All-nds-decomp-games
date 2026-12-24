/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020aab48();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov068_0222b078();                /* extern */
extern M2C_UNK data_ov068_0222c498;

M2C_UNK **func_ov068_0222b04c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov068_0222c498;
    func_02001c44((s8 *) arg0 + 0x1C);
    func_020aab48((s8 *) arg0 + 0x28);
    func_ov068_0222b078((s8 *) arg0 + 0x30);
    return arg0;
}
