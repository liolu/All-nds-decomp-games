/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov066_02225acc();            /* extern */
M2C_UNK func_ov066_02226880();                /* extern */
extern M2C_UNK data_ov066_02227cc0;
extern M2C_UNK data_ov066_02227e28;

M2C_UNK **func_ov066_02226840(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov066_02227e28;
    func_ov066_02226880((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov066_02227cc0);
    func_ov066_02225acc(arg0);
    return arg0;
}
