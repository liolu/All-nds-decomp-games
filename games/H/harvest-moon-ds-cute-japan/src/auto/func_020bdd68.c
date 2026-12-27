/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeec8;
extern s32 data_021eeecc;

void func_020bdd68(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        data_021eeec8 = arg0;
        return;
    }
    data_021eeecc = arg0;
}
