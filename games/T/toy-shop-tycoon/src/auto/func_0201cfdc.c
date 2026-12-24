/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02024bbc();                            /* extern */
extern M2C_UNK data_0207b994;
extern M2C_UNK **data_02085068;

M2C_UNK **func_0201cfdc(M2C_UNK **arg0) {
    func_02024bbc();
    *arg0         = &data_0207b994;
    data_02085068 = arg0;
    return arg0;
}
