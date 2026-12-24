/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov109_0222a140();            /* extern */
M2C_UNK func_ov109_0222cd08();                /* extern */
extern M2C_UNK data_ov109_0222f610;
extern M2C_UNK data_ov109_0222f72c;

M2C_UNK **func_ov109_0222ccc8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov109_0222f72c;
    func_ov109_0222cd08((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02016cf0(arg0, &data_ov109_0222f610);
    func_ov109_0222a140(arg0);
    return arg0;
}
