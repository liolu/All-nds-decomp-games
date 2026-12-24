/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov013_02227670();                /* extern */
M2C_UNK func_ov013_022277ec();                /* extern */
M2C_UNK func_ov013_022278c4();                /* extern */
extern M2C_UNK data_ov013_022294d4;

M2C_UNK **func_ov013_0222760c(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov013_022294d4;
    func_ov013_02227670((s8 *) arg0 + 0x1C);
    func_ov013_022277ec((s8 *) arg0 + 0x65C);
    func_02001c44((s8 *) arg0 + 0xC68);
    func_020aa740((s8 *) arg0 + 0xC74);
    func_020a14b8((s8 *) arg0 + 0xC80);
    func_020a2a3c((s8 *) arg0 + 0xC88, 0, 0);
    func_ov013_022278c4((s8 *) arg0 + 0xC90);
    return arg0;
}
