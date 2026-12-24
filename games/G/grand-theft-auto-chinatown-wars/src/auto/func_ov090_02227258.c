/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002010();                 /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov090_022271a0();                   /* extern */
extern M2C_UNK data_ov090_02228248;

M2C_UNK **func_ov090_02227258(M2C_UNK **arg0) {
    func_020af2dc();
    func_ov090_022271a0((s8 *) arg0 + 0x1C);
    *arg0 = &data_ov090_02228248;
    func_020a1984((s8 *) arg0 + 0x3C);
    func_02002010((s8 *) arg0 + 0x3C, 0);
    return arg0;
}
