#include "m2c.h"

extern M2C_UNK data_0210f388;
extern M2C_UNK data_0210f390;

void func_0207e440(u32 arg0, s8 arg1, s8 arg2) {
    if (arg0 >= 6U) {
        return;
    }
    *(s8 *) ((s8 *) &data_0210f390 + arg0) = arg1;
    *(s8 *) ((s8 *) &data_0210f388 + arg0) = arg2;
}
