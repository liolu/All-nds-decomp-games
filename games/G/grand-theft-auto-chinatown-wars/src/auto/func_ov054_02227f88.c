/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov054_02227fc8();                /* extern */
M2C_UNK func_ov054_02228024();            /* extern */
extern M2C_UNK data_ov054_0222905c;
extern M2C_UNK data_ov054_022292ac;

M2C_UNK **func_ov054_02227f88(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov054_022292ac;
    func_ov054_02227fc8((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov054_0222905c);
    func_ov054_02228024(arg0);
    return arg0;
}
