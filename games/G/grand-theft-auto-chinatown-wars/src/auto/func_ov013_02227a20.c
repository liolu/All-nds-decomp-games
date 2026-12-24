/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov013_022278c4();                /* extern */
M2C_UNK func_ov013_02227a88();                /* extern */
extern M2C_UNK data_ov013_0222942c;

M2C_UNK **func_ov013_02227a20(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov013_0222942c;
    func_ov013_02227a88((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x830);
    func_020aa740((s8 *) arg0 + 0x83C);
    func_020a14b8((s8 *) arg0 + 0x848);
    func_020a2a3c((s8 *) arg0 + 0x850, 0, 0);
    func_020a2a3c((s8 *) arg0 + 0x858, 0, 0);
    func_ov013_022278c4((s8 *) arg0 + 0x860);
    return arg0;
}
