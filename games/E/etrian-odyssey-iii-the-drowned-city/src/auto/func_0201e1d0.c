/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_020e56c8;
extern s32 data_020f966c;

void func_0201e1d0(void) {
    if (data_020f966c != 0) {
        return;
    }
    data_020f966c = func_0202e130(&data_020e56c8);
}
