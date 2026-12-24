/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov042_0222283c();            /* extern */
M2C_UNK func_ov042_022254d4();                /* extern */
extern M2C_UNK data_ov042_02226188;
extern M2C_UNK data_ov042_02226484;

M2C_UNK **func_ov042_022256a8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov042_02226484;
    func_ov042_022254d4((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov042_02226188);
    func_ov042_0222283c(arg0);
    return arg0;
}
