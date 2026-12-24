/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov078_02231c7c;

M2C_UNK **func_ov078_0222e550(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov078_02231c7c;
    func_02001c44((s8 *) arg0 + 0x1C);
    func_020a297c((s8 *) arg0 + 0x2C);
    func_020aa740((s8 *) arg0 + 0x34);
    func_02001c44((s8 *) arg0 + 0x44);
    return arg0;
}
