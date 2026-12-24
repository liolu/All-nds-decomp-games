/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov058_0222bb34();                /* extern */
extern M2C_UNK data_ov058_0222e378;

M2C_UNK **func_ov058_0222c21c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov058_0222e378;
    func_ov058_0222bb34((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0xBC);
    func_020a2a28((s8 *) arg0 + 0xE0);
    func_020a2a3c((s8 *) arg0 + 0xF4, 0, 0);
    func_020a2a28((s8 *) arg0 + 0xFC);
    func_020b8d1c((s8 *) arg0 + 0x104);
    func_02001c44((s8 *) arg0 + 0x10C);
    func_02001c44((s8 *) arg0 + 0x128);
    func_02001c44((s8 *) arg0 + 0x134);
    func_02001c44((s8 *) arg0 + 0x144);
    func_02001c44((s8 *) arg0 + 0x150);
    func_02001c44((s8 *) arg0 + 0x15C);
    func_02001c44((s8 *) arg0 + 0x170);
    func_02001c44((s8 *) arg0 + 0x17C);
    return arg0;
}
