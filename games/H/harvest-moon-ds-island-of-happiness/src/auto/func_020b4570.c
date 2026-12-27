#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_020b4708();                            /* extern */
M2C_UNK func_ov003_0216be64();            /* extern */
extern M2C_UNK data_020dcbf4;

M2C_UNK **func_020b4570(M2C_UNK **arg0) {
    *arg0 = &data_020dcbf4;
    func_020b4708();
    func_ov003_0216be64(arg0);
    func_0203c898(arg0);
    return arg0;
}
