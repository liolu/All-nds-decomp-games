#include "m2c.h"

s32 func_02116810();                                /* extern */
s32 func_021168b4();                /* extern */
s32 func_02116920();                /* extern */
s32 func_0211695c();                /* extern */

s32 func_02116990(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02116810() == 0) {
        return 0;
    }
    if (func_0211695c(arg0, arg1) == 0) {
        return 0;
    }
    if (func_021168b4(arg0, arg1) == 0) {
        return 0;
    }
    if (func_02116920(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
