/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov095_02220d48();                /* extern */
extern M2C_UNK data_ov095_02229260;

M2C_UNK **func_ov095_02227c50(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov095_02229260;
    func_02001c44((s8 *) arg0 + 0x24);
    func_02001c44((s8 *) arg0 + 0x30);
    func_02001c44((s8 *) arg0 + 0x3C);
    func_02001c44((s8 *) arg0 + 0x48);
    func_02001c44((s8 *) arg0 + 0x54);
    func_02001c44((s8 *) arg0 + 0x60);
    func_02001c44((s8 *) arg0 + 0x6C);
    func_02001c44((s8 *) arg0 + 0x78);
    func_ov095_02220d48((s8 *) arg0 + 0x84);
    func_ov095_02220d48((s8 *) arg0 + 0x8C);
    func_ov095_02220d48((s8 *) arg0 + 0x94);
    func_020a2a3c((s8 *) arg0 + 0x9C, 0, 0);
    func_020a2a28((s8 *) arg0 + 0xC0);
    return arg0;
}
