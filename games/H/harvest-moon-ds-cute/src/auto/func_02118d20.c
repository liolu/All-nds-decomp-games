#include "m2c.h"

M2C_UNK func_02118dcc();                            /* extern */
M2C_UNK func_020b1dec(M2C_UNK **);                  /* extern */
extern M2C_UNK data_021788c0;

M2C_UNK **func_02118d20(M2C_UNK **arg0) {
    *arg0 = &data_021788c0;
    func_02118dcc();
    func_020b1dec(arg0);
    return arg0;
}
