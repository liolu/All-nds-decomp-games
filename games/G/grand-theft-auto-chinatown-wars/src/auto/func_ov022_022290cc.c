/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov022_02229174();                /* extern */
extern M2C_UNK data_ov022_0222adb0;

M2C_UNK **func_ov022_022290cc(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov022_0222adb0;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_ov022_02229174((s8 *) arg0 + 0x24);
    func_02001c44((s8 *) arg0 + 0x120);
    func_020a2a28((s8 *) arg0 + 0x134);
    func_020b8d1c((s8 *) arg0 + 0x13C);
    func_020aa740((s8 *) arg0 + 0x144);
    func_02001c44((s8 *) arg0 + 0x150);
    func_02001c44((s8 *) arg0 + 0x15C);
    func_02001c44((s8 *) arg0 + 0x168);
    func_020a297c((s8 *) arg0 + 0x174);
    func_02001c44((s8 *) arg0 + 0x180);
    func_020a2a3c((s8 *) arg0 + 0x18C, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x194, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x19C, 0, 0);
    return arg0;
}
