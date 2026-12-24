/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov068_0222adc8();                /* extern */
M2C_UNK func_ov068_0222ae64();                /* extern */
extern M2C_UNK data_ov068_0222c6c8;

M2C_UNK **func_ov068_0222ad54(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov068_0222c6c8;
    func_ov068_0222adc8((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0xBC);
    func_020a297c((s8 *) arg0 + 0xD8);
    func_020a2a3c((s8 *) arg0 + 0xE8, 0, 0);
    func_ov068_0222ae64((s8 *) arg0 + 0xF0);
    func_02001c44((s8 *) arg0 + 0x100);
    func_02001c44((s8 *) arg0 + 0x10C);
    func_02001c44((s8 *) arg0 + 0x118);
    func_02001c44((s8 *) arg0 + 0x124);
    func_02001c44((s8 *) arg0 + 0x130);
    return arg0;
}
