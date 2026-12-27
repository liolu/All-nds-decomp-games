#include "m2c.h"

M2C_UNK func_02025d3c();                            /* extern */
M2C_UNK func_020bf288(M2C_UNK **);                  /* extern */
extern M2C_UNK data_021749b8;

M2C_UNK **func_020053ac(M2C_UNK **arg0) {
    *arg0 = &data_021749b8;
    func_02025d3c();
    func_020bf288(arg0);
    return arg0;
}
