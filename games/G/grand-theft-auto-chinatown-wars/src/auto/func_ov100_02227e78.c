/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov100_02227eb8();                /* extern */
M2C_UNK func_ov100_02227f14();            /* extern */
extern M2C_UNK data_ov100_022292c8;
extern M2C_UNK data_ov100_0222949c;

M2C_UNK **func_ov100_02227e78(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov100_0222949c;
    func_ov100_02227eb8((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov100_022292c8);
    func_ov100_02227f14(arg0);
    return arg0;
}
