#include "m2c.h"

s32 func_0200da88();                                /* extern */
extern s8 data_0210f2e0;
extern s16 data_0210f334;
extern u16 data_0210f33c;

void func_0207f438(s8 arg0) {
    if (func_0200da88() == 0) {
        return;
    }
    data_0210f2e0 = arg0;
    data_0210f334 = data_0210f33c * arg0;
}
