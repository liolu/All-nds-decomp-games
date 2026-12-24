/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov055_0222baa4();            /* extern */
extern M2C_UNK data_ov055_0222d19c;

M2C_UNK **func_ov055_0222ba70(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov055_0222d19c;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_020aa740((s8 *) arg0 + 0x24);
    func_020a1984((s8 *) arg0 + 0x34);
    func_ov055_0222baa4(arg0);
    return arg0;
}
