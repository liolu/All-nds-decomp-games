/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov108_0222c470();                /* extern */
extern M2C_UNK data_ov108_0222e4dc;
extern M2C_UNK func_02016cf4;
extern M2C_UNK func_ov108_0222358c;

M2C_UNK **func_ov108_0222c3c4(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov108_0222e4dc;
    func_ov108_0222c470((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0xBC);
    func_020a297c((s8 *) arg0 + 0xD8);
    func_020a2a3c((s8 *) arg0 + 0xE4, 0, 0);
    func_020a2a28((s8 *) arg0 + 0xEC);
    func_020b8d1c((s8 *) arg0 + 0xF4);
    func_02001c44((s8 *) arg0 + 0xFC);
    func_020a2a28((s8 *) arg0 + 0x118);
    func_02001c44((s8 *) arg0 + 0x128);
    func_02001c44((s8 *) arg0 + 0x134);
    func_02001c44((s8 *) arg0 + 0x140);
    func_02148adc((s8 *) arg0 + 0x14C, 2, 8, &func_ov108_0222358c, &func_02016cf4);
    func_02001c44((s8 *) arg0 + 0x164);
    func_02001c44((s8 *) arg0 + 0x170);
    return arg0;
}
