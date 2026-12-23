/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002e7c();                             /* extern */
M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b5ca8;

s32 *func_02055dcc(s32 *arg0) {
    if (*arg0 == 0) {
        func_0202eec8(&data_020af5d4, &data_020b5ca8);
    }
    *arg0 = func_02002e7c(*arg0);
    return arg0;
}
