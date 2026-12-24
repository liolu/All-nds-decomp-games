/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov058_022281ac();            /* extern */
M2C_UNK func_ov058_0222bb74();                /* extern */
extern M2C_UNK data_ov058_0222e0e4;
extern M2C_UNK data_ov058_0222e1b8;

M2C_UNK **func_ov058_0222bb34(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov058_0222e1b8;
    func_ov058_0222bb74((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov058_0222e0e4);
    func_ov058_022281ac(arg0);
    return arg0;
}
