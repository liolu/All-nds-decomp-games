/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b5a6c();                      /* extern */
M2C_UNK func_ov025_02224710();                /* extern */
extern M2C_UNK data_ov025_02225644;

M2C_UNK **func_ov025_022246ec(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov025_02225644;
    func_ov025_02224710((s8 *) arg0 + 0x20);
    func_020b5a6c((s8 *) arg0 + 0x2C);
    return arg0;
}
