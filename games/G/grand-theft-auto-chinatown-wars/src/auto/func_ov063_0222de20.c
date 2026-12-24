/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov063_0222fa48;

M2C_UNK **func_ov063_0222de20(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov063_0222fa48;
    func_020a297c((s8 *) arg0 + 0x20);
    func_02001c44((s8 *) arg0 + 0x28);
    return arg0;
}
