/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov057_02228e0c();                /* extern */
M2C_UNK func_ov057_02228e68();            /* extern */
extern M2C_UNK data_ov057_0222ac5c;
extern M2C_UNK data_ov057_0222ae40;

M2C_UNK **func_ov057_02228dcc(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov057_0222ae40;
    func_ov057_02228e0c((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov057_0222ac5c);
    func_ov057_02228e68(arg0);
    return arg0;
}
