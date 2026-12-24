/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov085_0222a604;

M2C_UNK **func_ov085_022287a8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov085_0222a604;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x24);
    func_020a1984((s8 *) arg0 + 0x30);
    func_020aa740((s8 *) arg0 + 0x34);
    func_020a2a28((s8 *) arg0 + 0x44);
    return arg0;
}
