#include "m2c.h"

M2C_UNK func_020455d0();                  /* extern */
M2C_UNK func_020bae40();                            /* extern */
M2C_UNK func_ov002_021929c4();            /* extern */
extern M2C_UNK data_020df5c0;

M2C_UNK **func_020babf8(M2C_UNK **arg0) {
    *arg0 = &data_020df5c0;
    func_020bae40();
    func_ov002_021929c4(arg0);
    func_020455d0(arg0);
    return arg0;
}
