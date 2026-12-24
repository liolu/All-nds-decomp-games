/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001f04();                                /* extern */
M2C_UNK func_02086348(s32);                         /* extern */
M2C_UNK func_020863c0();                            /* extern */
s32 func_0208640c();                                /* extern */
s32 func_02086748();                                /* extern */
M2C_UNK func_020aae88();                            /* extern */
extern s8 data_020d91a0;

s32 func_020868d8(void) {
    s32 temp_r4;

    if (func_02086748() == 0) {
        func_020aae88();
    }
    if (func_02001f04() & 8) {
        data_020d91a0 = 1;
    } else {
        data_020d91a0 = 0;
    }
    temp_r4 = func_0208640c();
    func_020863c0();
    func_02086348(temp_r4);
    return 1;
}
