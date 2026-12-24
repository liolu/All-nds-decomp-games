/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0207a59c(s32);                         /* extern */
M2C_UNK func_0207a9ec();                            /* extern */
extern s32 data_020aa138;
extern M2C_UNK data_020aa144;
extern s32 data_02138004;

M2C_UNK **func_0206049c(M2C_UNK **arg0) {
    *arg0 = &data_020aa144;
    if (data_020aa138 != 0) {
        func_0207a9ec();
        func_0207a59c(0xD01);
        data_020aa138 = 0;
    }
    data_02138004 += 1;
    return arg0;
}
