/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov056_02229ee8();                /* extern */
M2C_UNK func_ov056_0222a2f0();                /* extern */
M2C_UNK func_ov056_0222a3b0();                /* extern */
M2C_UNK func_ov056_0222a3b4();                /* extern */
extern M2C_UNK data_ov056_0222c220;

M2C_UNK **func_ov056_0222a2a0(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov056_0222c220;
    func_ov056_0222a2f0((s8 *) arg0 + 0x1C);
    func_ov056_0222a3b0((s8 *) arg0 + 0x334);
    func_ov056_0222a3b0((s8 *) arg0 + 0x34C);
    func_ov056_0222a3b4((s8 *) arg0 + 0x364);
    func_ov056_0222a3b4((s8 *) arg0 + 0x36A);
    func_ov056_02229ee8((s8 *) arg0 + 0x374);
    return arg0;
}
