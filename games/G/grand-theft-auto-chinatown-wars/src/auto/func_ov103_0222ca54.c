/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov103_0222ee3c;

M2C_UNK **func_ov103_0222ca54(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov103_0222ee3c;
    func_02001c44((s8 *) arg0 + 0x20);
    func_020aa740((s8 *) arg0 + 0x2C);
    func_020a2a3c((s8 *) arg0 + 0x38, 0, 0);
    return arg0;
}
