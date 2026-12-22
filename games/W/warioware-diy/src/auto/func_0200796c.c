/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002878();                  /* extern */
M2C_UNK func_020079c0();                            /* extern */
extern M2C_UNK data_020bffac;

M2C_UNK **func_0200796c(M2C_UNK **arg0) {
    *arg0 = &data_020bffac;
    func_020079c0();
    func_02002878(arg0);
    return arg0;
}
