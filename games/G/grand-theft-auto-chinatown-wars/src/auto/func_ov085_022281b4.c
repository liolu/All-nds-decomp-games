/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov085_022281f4();                /* extern */
extern M2C_UNK data_ov085_0222a284;

M2C_UNK **func_ov085_022281b4(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov085_0222a284;
    func_020a2a28((s8 *) arg0 + 0x1C);
    func_ov085_022281f4((s8 *) arg0 + 0x24);
    func_ov085_022281f4((s8 *) arg0 + 0xE4);
    func_02001c44((s8 *) arg0 + 0x1A8);
    func_02001c44((s8 *) arg0 + 0x1B4);
    return arg0;
}
