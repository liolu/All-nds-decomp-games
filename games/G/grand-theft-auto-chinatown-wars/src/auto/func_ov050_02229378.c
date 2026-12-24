/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov050_02220d04();                /* extern */
extern M2C_UNK data_ov050_0222bfc0;

M2C_UNK **func_ov050_02229378(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov050_0222bfc0;
    func_ov050_02220d04((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x24);
    func_02001c44((s8 *) arg0 + 0x30);
    func_020a1984((s8 *) arg0 + 0x3C);
    func_020a1984((s8 *) arg0 + 0x40);
    func_020a1984((s8 *) arg0 + 0x44);
    return arg0;
}
