/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02006248();                /* extern */
M2C_UNK func_020076b4();                   /* extern */
M2C_UNK func_0208dbbc();                            /* extern */
extern M2C_UNK data_0219f920;

void func_02006014(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02006248() == 0) {
        return;
    }
    func_020076b4(&data_0219f920);
    func_02006248(arg0, arg1);
    func_0208dbbc();
}
