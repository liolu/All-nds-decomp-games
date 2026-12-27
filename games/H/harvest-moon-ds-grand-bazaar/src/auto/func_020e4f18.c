#include "m2c.h"

s32 func_020ec6e4();                    /* extern */
extern s32 data_0227e324;

void func_020e4f18(void) {
    if (data_0227e324 != 0) {
        return;
    }
    data_0227e324 = func_020ec6e4(0x1E60, 0x20);
}
