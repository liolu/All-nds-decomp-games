/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov109_0222d228();                      /* extern */
M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov109_0222d1b8();                      /* extern */
extern M2C_UNK data_ov109_0222f6f4;

M2C_UNK **func_ov109_0222d174(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov109_0222f6f4;
    func_ov109_0222d1b8((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0xc4);
    func_020a2a3c((s8 *) arg0 + 0xd4, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0xdc, 0, 0);
    func_ov109_0222d228((s8 *) arg0 + 0xe4);
    return arg0;
}
