/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov019_022219a8();            /* extern */
extern M2C_UNK data_ov019_0222520c;

M2C_UNK **func_ov019_022241f0(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov019_0222520c;
    func_02001c44((s8 *) arg0 + 0x34);
    func_ov019_022219a8(arg0);
    return arg0;
}
