#include "m2c.h"

M2C_UNK func_02118dcc();                            /* extern */
extern M2C_UNK data_021788c0;

M2C_UNK **func_02118d00(M2C_UNK **arg0) {
    *arg0 = &data_021788c0;
    func_02118dcc();
    return arg0;
}
