/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov086_02228e3c();                /* extern */
extern M2C_UNK data_ov086_0222a840;

M2C_UNK **func_ov086_02228e40(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov086_0222a840;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_020a14b8((s8 *) arg0 + 0x2C);
    func_ov086_02228e3c((s8 *) arg0 + 0x34);
    func_020a2a3c((s8 *) arg0 + 0x38, 0, 0);
    return arg0;
}
