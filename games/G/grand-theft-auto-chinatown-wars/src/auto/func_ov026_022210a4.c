/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov026_022210c8();                /* extern */
extern M2C_UNK data_ov026_02221718;

M2C_UNK **func_ov026_022210a4(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov026_02221718;
    func_02001c44((s8 *) arg0 + 0x20);
    func_ov026_022210c8((s8 *) arg0 + 0x2C);
    return arg0;
}
