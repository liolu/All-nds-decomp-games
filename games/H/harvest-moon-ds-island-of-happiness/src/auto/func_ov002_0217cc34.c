#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_ov002_0217cc64();                      /* extern */
M2C_UNK func_ov002_0217d17c();            /* extern */
extern M2C_UNK data_ov002_021a2ee8;

M2C_UNK **func_ov002_0217cc34(M2C_UNK **arg0) {
    *arg0 = &data_ov002_021a2ee8;
    func_ov002_0217cc64();
    func_ov002_0217d17c(arg0);
    func_0203c898(arg0);
    return arg0;
}
