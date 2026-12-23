/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208d59c();         /* extern */
M2C_UNK func_0208d978();                            /* extern */
extern M2C_UNK data_020d3f74;
extern M2C_UNK func_0208d96c;

s32 func_0208d5e4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0208d59c(arg0, &func_0208d96c, 0);
    M2C_FIELD(&data_020d3f74, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0208d978();
    }
    return M2C_FIELD(&data_020d3f74, s32 *, 0x24);
}
