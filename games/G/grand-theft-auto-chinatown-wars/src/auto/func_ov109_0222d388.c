/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov109_0222ccc8();                /* extern */
extern M2C_UNK data_ov109_0222f994;

M2C_UNK **func_ov109_0222d388(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov109_0222f994;
    func_ov109_0222ccc8((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0xBC);
    func_020a2a28((s8 *) arg0 + 0xE0);
    func_020b8d1c((s8 *) arg0 + 0xE8);
    func_02001c44((s8 *) arg0 + 0xF0);
    func_02001c44((s8 *) arg0 + 0x104);
    func_02001c44((s8 *) arg0 + 0x114);
    func_020a2a3c((s8 *) arg0 + 0x124, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x12C, 0, 0);
    return arg0;
}
