/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov108_02227d00();            /* extern */
M2C_UNK func_ov108_0222c4b0();                /* extern */
extern M2C_UNK data_ov108_0222e218;
extern M2C_UNK data_ov108_0222e3fc;

M2C_UNK **func_ov108_0222c470(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov108_0222e3fc;
    func_ov108_0222c4b0((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov108_0222e218);
    func_ov108_02227d00(arg0);
    return arg0;
}
