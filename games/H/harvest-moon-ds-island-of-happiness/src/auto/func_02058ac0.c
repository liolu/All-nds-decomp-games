#include "m2c.h"

M2C_UNK func_020455d0();                  /* extern */
M2C_UNK func_0205953c();                            /* extern */
M2C_UNK func_ov002_021929c4();            /* extern */
extern M2C_UNK data_020d05b4;

M2C_UNK **func_02058ac0(M2C_UNK **arg0) {
    *arg0 = &data_020d05b4;
    func_0205953c();
    func_ov002_021929c4(arg0);
    func_020455d0(arg0);
    return arg0;
}
