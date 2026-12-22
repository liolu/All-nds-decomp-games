/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02006248();                /* extern */
M2C_UNK func_020076b4();                   /* extern */
M2C_UNK func_0208dbbc();                            /* extern */
s32 func_0208dea0();                    /* extern */
extern M2C_UNK data_0219f920;

s32 func_02005fb0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_02006248() == 0) {
        return 0;
    }
    func_020076b4(&data_0219f920);
    func_02006248(arg0, arg1);
    func_0208dbbc();
    if (func_0208dea0(arg2, func_02006248(arg0, arg1)) != 0) {
        return 1;
    }
    return 0;
}
