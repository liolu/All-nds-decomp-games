/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov051_0222ec3c;

M2C_UNK **func_ov051_0222c0e8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov051_0222ec3c;
    func_020a14b8((s8 *) arg0 + 0x1C);
    func_020a14b8((s8 *) arg0 + 0x24);
    func_02001c44((s8 *) arg0 + 0x38);
    func_02001c44((s8 *) arg0 + 0x44);
    func_02001c44((s8 *) arg0 + 0x58);
    func_02001c44((s8 *) arg0 + 0x64);
    return arg0;
}
