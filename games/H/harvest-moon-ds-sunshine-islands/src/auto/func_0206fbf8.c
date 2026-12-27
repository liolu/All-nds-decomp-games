#include "m2c.h"

M2C_UNK func_02030638();                  /* extern */
M2C_UNK func_0206fe48();                            /* extern */
M2C_UNK func_ov002_021c997c();            /* extern */
extern M2C_UNK data_020c3294;

M2C_UNK **func_0206fbf8(M2C_UNK **arg0) {
    *arg0 = &data_020c3294;
    func_0206fe48();
    func_ov002_021c997c(arg0);
    func_02030638(arg0);
    return arg0;
}
