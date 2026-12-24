/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov069_022261e0();                /* extern */
extern M2C_UNK data_ov069_02228050;

M2C_UNK **func_ov069_02226474(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov069_02228050;
    func_ov069_022261e0((s8 *) arg0 + 0x1C);
    func_020a2a3c((s8 *) arg0 + 0x328, 0, 0);
    func_020a2a28((s8 *) arg0 + 0x330);
    func_020a2a28((s8 *) arg0 + 0x338);
    func_020a1984((s8 *) arg0 + 0x340);
    func_020a1984((s8 *) arg0 + 0x344);
    return arg0;
}
