/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 func_02093500(M2C_UNK);                         /* extern */
extern M2C_UNK data_020f2b84;

void func_020939fc(s32 arg0, M2C_UNK arg1) {
    if (arg0 > 3) {
        func_02006c74();
    }
    if (*((M2C_UNK *) ((s8 *) &data_020f2b84 + (arg0 * 4))) != 0) {
        return;
    }
    *((M2C_UNK *) ((s8 *) &data_020f2b84 + (arg0 * 4))) = func_02093500(arg1);
}
