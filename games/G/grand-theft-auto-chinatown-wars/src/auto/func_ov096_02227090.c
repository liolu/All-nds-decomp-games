/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov096_02226f1c();                /* extern */
extern M2C_UNK data_ov096_022284d8;

M2C_UNK **func_ov096_02227090(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov096_022284d8;
    func_ov096_02226f1c((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0xBC);
    func_020a1984((s8 *) arg0 + 0xC8);
    return arg0;
}
