/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a440(M2C_UNK **);                  /* extern */
M2C_UNK func_020602e4();                            /* extern */
extern M2C_UNK data_020aa144;
extern s32 data_02138004;

M2C_UNK **func_02060424(M2C_UNK **arg0) {
    *arg0 = &data_020aa144;
    data_02138004 -= 1;
    func_020602e4(arg0);
    func_0200a440(arg0);
    return arg0;
}
