/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov096_02224e54();            /* extern */
M2C_UNK func_ov096_02226f5c();                /* extern */
extern M2C_UNK data_ov096_0222822c;
extern M2C_UNK data_ov096_02228350;

M2C_UNK **func_ov096_02226f1c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov096_02228350;
    func_ov096_02226f5c((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov096_0222822c);
    func_ov096_02224e54(arg0);
    return arg0;
}
