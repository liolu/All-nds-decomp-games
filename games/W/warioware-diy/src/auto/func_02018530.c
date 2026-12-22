/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02017828();                  /* extern */
M2C_UNK func_020183dc();                            /* extern */
s32 func_02093934();                                /* extern */
M2C_UNK func_0209bc20();                     /* extern */
extern M2C_UNK data_020c0904;

M2C_UNK **func_02018530(M2C_UNK **arg0) {
    func_020183dc();
    if (func_02093934() == 0) {
        func_0209bc20(0);
    }
    *arg0 = &data_020c0904;
    func_02017828(arg0);
    return arg0;
}
