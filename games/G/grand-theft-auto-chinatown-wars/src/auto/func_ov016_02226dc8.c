/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002010();                 /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov016_02226dfc();                /* extern */
extern M2C_UNK data_ov016_022289d8;

M2C_UNK **func_ov016_02226dc8(M2C_UNK **arg0) {
    func_020af2dc();
    *arg0 = &data_ov016_022289d8;
    func_ov016_02226dfc((s8 *) arg0 + 0x20);
    func_020a1984((s8 *) arg0 + 0xC38);
    func_02002010((s8 *) arg0 + 0xC38, 0);
    return arg0;
}
