/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0207c0d8();                                /* extern */
s32 func_0207c194();                                /* extern */
extern s32 data_020e05f8;
extern s32 data_020e0608;
extern s32 data_020e0610;

void func_0209992c(void) {
    data_020e05f8 = func_0207c194() - 0x400;
    data_020e0610 = func_0207c0d8();
    data_020e0608 = 0;
}
