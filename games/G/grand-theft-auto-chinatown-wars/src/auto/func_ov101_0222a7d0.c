/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov101_0222501c();            /* extern */
M2C_UNK func_ov101_0222a810();                /* extern */
extern M2C_UNK data_ov101_0222c6ec;
extern M2C_UNK data_ov101_0222cb8c;

M2C_UNK **func_ov101_0222a7d0(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov101_0222cb8c;
    func_ov101_0222a810((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov101_0222c6ec);
    func_ov101_0222501c(arg0);
    return arg0;
}
