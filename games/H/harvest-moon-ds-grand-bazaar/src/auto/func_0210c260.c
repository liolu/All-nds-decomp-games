#include "m2c.h"

M2C_UNK func_020c565c();                     /* extern */
s32 func_020c6b0c();                                /* extern */
extern s32 data_0227ee90;
extern s32 data_02280684;
extern s32 data_02280688;

s32 func_0210c260(void) {
    if (data_0227ee90 == 0) {
        if (((data_02280688 & 3) == 1) && (func_020c6b0c() != 0x12)) {
            func_020c565c(0xA);
        }
    } else if (data_02280684 == 0) {
        data_02280684 = data_0227ee90;
    }
    return data_0227ee90;
}
