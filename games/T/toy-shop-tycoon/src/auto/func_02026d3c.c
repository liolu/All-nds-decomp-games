/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02024bbc();                            /* extern */
extern M2C_UNK data_0207c79c;
extern M2C_UNK **data_020857a8;

M2C_UNK **func_02026d3c(M2C_UNK **arg0) {
    func_02024bbc();
    *arg0         = &data_0207c79c;
    data_020857a8 = arg0;
    return arg0;
}
