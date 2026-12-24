/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2810();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov032_02223000();                /* extern */
extern M2C_UNK data_ov032_0222393c;
extern M2C_UNK func_ov032_02222e54;
extern M2C_UNK func_ov032_02222fb4;

M2C_UNK **func_ov032_02222efc(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov032_0222393c;
    func_020a14b8((s8 *) arg0 + 0x1C);
    func_02148adc((s8 *) arg0 + 0x48, 0x28, 0x48, &func_ov032_02222fb4, &func_ov032_02222e54);
    func_020a2a3c((s8 *) arg0 + 0xB90, 0, 0);
    func_020a2810((s8 *) arg0 + 0xBAC);
    func_020a2810((s8 *) arg0 + 0xBB4);
    func_020b8d1c((s8 *) arg0 + 0xBB8);
    func_020a2a28((s8 *) arg0 + 0xBC0);
    func_020aa740((s8 *) arg0 + 0xBC8);
    func_02001c44((s8 *) arg0 + 0xBEC);
    func_02001c44((s8 *) arg0 + 0xBF8);
    func_ov032_02223000((s8 *) arg0 + 0xC04);
    func_020a2a3c((s8 *) arg0 + 0xCD4, 0, 0);
    return arg0;
}
