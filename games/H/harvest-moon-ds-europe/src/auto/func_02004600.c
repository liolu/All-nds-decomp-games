#include "m2c.h"

M2C_UNK func_02025d3c();                            /* extern */
extern M2C_UNK data_021749b8;

M2C_UNK **func_02004600(M2C_UNK **arg0) {
    *arg0 = &data_021749b8;
    func_02025d3c();
    return arg0;
}
