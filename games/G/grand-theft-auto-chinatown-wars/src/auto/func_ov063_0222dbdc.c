/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov063_0222dc0c();                   /* extern */
extern M2C_UNK data_ov063_0222f8c0;

M2C_UNK **func_ov063_0222dbdc(M2C_UNK **arg0) {
    func_020af2dc();
    func_ov063_0222dc0c((s8 *) arg0 + 0x1C);
    *arg0 = &data_ov063_0222f8c0;
    func_02001c44((s8 *) arg0 + 0x10C);
    func_020b8d1c((s8 *) arg0 + 0x128);
    return arg0;
}
