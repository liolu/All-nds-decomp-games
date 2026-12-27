#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_ov002_0216ebf4();                      /* extern */
extern M2C_UNK data_ov002_0219f978;

M2C_UNK **func_ov002_0216ebcc(M2C_UNK **arg0) {
    *arg0 = &data_ov002_0219f978;
    func_ov002_0216ebf4();
    func_0203c898(arg0);
    return arg0;
}
