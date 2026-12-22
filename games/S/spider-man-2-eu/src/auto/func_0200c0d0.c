/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200b7f0();                                /* extern */
M2C_UNK func_0200bed4();                         /* extern */
M2C_UNK func_020387b0();                   /* extern */
extern s32 data_0215a9ac;
extern M2C_UNK func_0200c164;

s32 func_0200c0d0(s32 arg0) {
    s32 temp_r1;

    if (func_0200b7f0() != 0) {
        func_0200bed4(arg0);
    }
    temp_r1       = data_0215a9ac - 1;
    data_0215a9ac = temp_r1;
    if (temp_r1 == 0) {
        func_020387b0(&func_0200c164);
    }
    return arg0;
}
