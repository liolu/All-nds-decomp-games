/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov086_02226fa4();            /* extern */
M2C_UNK func_ov086_02228de0();                /* extern */
extern M2C_UNK data_ov086_0222a550;
extern M2C_UNK data_ov086_0222a680;

M2C_UNK **func_ov086_02228da0(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov086_0222a680;
    func_ov086_02228de0((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov086_0222a550);
    func_ov086_02226fa4(arg0);
    return arg0;
}
