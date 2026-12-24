/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov086_02228da0();                /* extern */
M2C_UNK func_ov086_02228e3c();                /* extern */
M2C_UNK func_ov086_02228e40();                /* extern */
M2C_UNK func_ov086_02228e9c();                /* extern */
M2C_UNK func_ov086_02228f08();                /* extern */
extern M2C_UNK data_ov086_0222a808;

M2C_UNK **func_ov086_02228d14(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov086_0222a808;
    func_ov086_02228da0((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0xBC);
    func_020a2a28((s8 *) arg0 + 0xE0);
    func_020b8d1c((s8 *) arg0 + 0xE8);
    func_02001c44((s8 *) arg0 + 0xF0);
    func_020a14b8((s8 *) arg0 + 0x100);
    func_ov086_02228e3c((s8 *) arg0 + 0x108);
    func_020a2a3c((s8 *) arg0 + 0x10C, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x114, 0, 0);
    func_ov086_02228e40((s8 *) arg0 + 0x11C);
    func_ov086_02228e9c((s8 *) arg0 + 0x15C);
    func_ov086_02228f08((s8 *) arg0 + 0x1A0);
    return arg0;
}
