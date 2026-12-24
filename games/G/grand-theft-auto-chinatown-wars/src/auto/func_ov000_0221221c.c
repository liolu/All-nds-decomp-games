/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov000_021ff0f0();                /* extern */
extern M2C_UNK data_ov000_022177b0;

M2C_UNK **func_ov000_0221221c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov000_022177b0;
    func_ov000_021ff0f0((s8 *) arg0 + 0x1C);
    func_020a14b8((s8 *) arg0 + 0x24);
    func_020a14b8((s8 *) arg0 + 0x2C);
    func_02001c44((s8 *) arg0 + 0x40);
    func_02001c44((s8 *) arg0 + 0x4C);
    func_02001c44((s8 *) arg0 + 0x58);
    return arg0;
}
