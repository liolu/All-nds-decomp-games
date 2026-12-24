/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov056_0222c060;

M2C_UNK **func_ov056_02229b74(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov056_0222c060;
    func_020aa740((s8 *) arg0 + 0x20);
    func_020a297c((s8 *) arg0 + 0x2C);
    func_02001c44((s8 *) arg0 + 0x34);
    return arg0;
}
