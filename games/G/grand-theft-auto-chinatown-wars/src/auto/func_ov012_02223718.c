/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
extern M2C_UNK data_ov012_022247b4;

M2C_UNK **func_ov012_02223718(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov012_022247b4;
    func_020a297c((s8 *) arg0 + 0x1C);
    func_02001c44((s8 *) arg0 + 0x28);
    func_020a2a28((s8 *) arg0 + 0x38);
    func_020b8d1c((s8 *) arg0 + 0x40);
    func_02001c44((s8 *) arg0 + 0x48);
    return arg0;
}
