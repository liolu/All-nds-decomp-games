/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a2810();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov025_0222449c();                /* extern */
M2C_UNK func_ov025_02224640();                /* extern */
M2C_UNK func_ov025_0222477c();                /* extern */
M2C_UNK func_ov025_02224828();                /* extern */
extern M2C_UNK data_ov025_0222559c;

M2C_UNK **func_ov025_022245d4(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov025_0222559c;
    func_ov025_02224640((s8 *) arg0 + 0x28);
    func_ov025_0222477c((s8 *) arg0 + 0xEC);
    func_ov025_02224828((s8 *) arg0 + 0x1F4);
    func_020a1984((s8 *) arg0 + 0x1F8);
    func_020a297c((s8 *) arg0 + 0x1FC);
    func_020a2810((s8 *) arg0 + 0x204);
    func_020a2810((s8 *) arg0 + 0x208);
    func_ov025_0222449c((s8 *) arg0 + 0x20C);
    func_020a2a28((s8 *) arg0 + 0x234);
    return arg0;
}
