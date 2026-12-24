/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov011_02225518();                /* extern */
M2C_UNK func_ov011_02225524();                /* extern */
M2C_UNK func_ov011_02225528();                /* extern */
extern M2C_UNK data_ov011_02227288;

M2C_UNK **func_ov011_022254e8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov011_02227288;
    func_ov011_02225518((s8 *) arg0 + 0x30);
    func_ov011_02225524((s8 *) arg0 + 0xD0);
    func_ov011_02225528((s8 *) arg0 + 0x124);
    return arg0;
}
