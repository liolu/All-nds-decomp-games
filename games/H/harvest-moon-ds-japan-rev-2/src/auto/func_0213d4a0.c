/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213c548();                /* extern */
s32 func_0213c564();                                /* extern */
s32 func_0213c9a0();                                /* extern */
s32 func_0213d5c0(); /* extern */
extern M2C_UNK func_0213d370;

s32 func_0213d4a0(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_0213c564();
    if (var_r4 == 0) {
        var_r4 = func_0213d5c0(arg0, &func_0213d370, func_0213c9a0(), arg0, arg1);
        if (var_r4 != 0) {
            func_0213c548(arg0, var_r4);
        }
    }
    return var_r4;
}
