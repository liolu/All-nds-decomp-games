/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002878();                  /* extern */
M2C_UNK func_02017828();                            /* extern */
extern M2C_UNK data_020c0904;

M2C_UNK **func_02017738(M2C_UNK **arg0) {
    *arg0 = &data_020c0904;
    func_02017828();
    func_02002878(arg0);
    return arg0;
}
