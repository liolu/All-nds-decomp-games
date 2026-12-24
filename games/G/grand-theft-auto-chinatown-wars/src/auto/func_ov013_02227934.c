/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov013_022277ec();                /* extern */
M2C_UNK func_ov013_022278c4();                /* extern */
M2C_UNK func_ov013_02227998();                /* extern */
extern M2C_UNK data_ov013_0222949c;

M2C_UNK **func_ov013_02227934(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov013_0222949c;
    func_ov013_02227998((s8 *) arg0 + 0x1C);
    func_ov013_022277ec((s8 *) arg0 + 0x38C);
    func_02001c44((s8 *) arg0 + 0x998);
    func_020aa740((s8 *) arg0 + 0x9A4);
    func_020a14b8((s8 *) arg0 + 0x9B0);
    func_020a2a3c((s8 *) arg0 + 0x9B8, 0, 0);
    func_ov013_022278c4((s8 *) arg0 + 0x9C0);
    return arg0;
}
