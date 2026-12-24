/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov084_02226214;

M2C_UNK **func_ov084_02224f04(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov084_02226214;
    func_020a1984((s8 *) arg0 + 0x1C);
    func_020a1984((s8 *) arg0 + 0x20);
    func_020a1984((s8 *) arg0 + 0x24);
    func_020a2a3c((s8 *) arg0 + 0x38, 0, 0);
    return arg0;
}
