/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov052_022247b0();                /* extern */
extern M2C_UNK data_ov052_02225d34;

M2C_UNK **func_ov052_02224794(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov052_02225d34;
    func_ov052_022247b0((s8 *) arg0 + 0x1C);
    return arg0;
}
