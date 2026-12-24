/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov055_0222b728();                /* extern */
M2C_UNK func_ov055_0222b788();                /* extern */
extern M2C_UNK data_ov055_0222d394;

M2C_UNK **func_ov055_0222b6e4(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov055_0222d394;
    func_ov055_0222b728((s8 *) arg0 + 0x1C);
    func_ov055_0222b788((s8 *) arg0 + 0x358);
    func_020a2a3c((s8 *) arg0 + 0x37C, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x384, 0, 0);
    return arg0;
}
