/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02016cf0();       /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a243c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov081_02220c18();                /* extern */
M2C_UNK func_ov081_02225d34();            /* extern */
M2C_UNK func_ov081_02227ae4();                /* extern */
M2C_UNK func_ov081_02227b40();                /* extern */
extern M2C_UNK data_ov081_02228b48;
extern M2C_UNK data_ov081_02228d7c;

M2C_UNK **func_ov081_02227a60(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov081_02228d7c;
    func_ov081_02227ae4((s8 *) arg0 + 0x1C);
    func_ov081_02220c18((s8 *) arg0 + 0x74);
    func_020a243c((s8 *) arg0 + 0x7C);
    func_020a1984((s8 *) arg0 + 0x80);
    func_020a2a3c((s8 *) arg0 + 0x88, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x90, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x98, 0, 0);
    func_02001c44((s8 *) arg0 + 0xA0);
    func_ov081_02227b40((s8 *) arg0 + 0xAC);
    func_020a1984((s8 *) arg0 + 0xF0);
    func_02016cf0(arg0, &data_ov081_02228b48);
    func_ov081_02225d34(arg0);
    return arg0;
}
