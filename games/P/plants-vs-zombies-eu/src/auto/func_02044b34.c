/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020448d8();       /* extern */
s32 func_020c820c();                         /* extern */
extern s32 data_021df3d0;

s32 func_02044b34(M2C_UNK arg0) {
    if (data_021df3d0 & 4) {
        func_020448d8(arg0, func_020c820c(0), 0);
        func_020448d8(arg0, func_020c820c(1), 1);
    } else {
        func_020448d8(arg0, func_020c820c(8), 0);
    }
    return 1;
}
