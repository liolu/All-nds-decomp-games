/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov011_02224e04();            /* extern */
M2C_UNK func_ov011_02225664();                /* extern */
extern M2C_UNK data_ov011_02227124;
extern M2C_UNK data_ov011_02227250;

M2C_UNK **func_ov011_02225624(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov011_02227250;
    func_ov011_02225664((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov011_02227124);
    func_ov011_02224e04(arg0);
    return arg0;
}
