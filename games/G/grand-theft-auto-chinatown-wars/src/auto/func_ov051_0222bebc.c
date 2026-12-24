/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov051_02220dd4();                /* extern */
M2C_UNK func_ov051_0222bf20();                /* extern */
extern M2C_UNK data_ov051_0222ece4;

M2C_UNK **func_ov051_0222bebc(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov051_0222ece4;
    func_020a1984((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x20);
    func_ov051_0222bf20((s8 *) arg0 + 0x34);
    func_ov051_02220dd4((s8 *) arg0 + 0x58);
    func_020aa740((s8 *) arg0 + 0x68);
    func_02001c44((s8 *) arg0 + 0x74);
    func_02001c44((s8 *) arg0 + 0x80);
    func_02001c44((s8 *) arg0 + 0x8C);
    func_02001c44((s8 *) arg0 + 0x98);
    func_020a1984((s8 *) arg0 + 0xA4);
    return arg0;
}
