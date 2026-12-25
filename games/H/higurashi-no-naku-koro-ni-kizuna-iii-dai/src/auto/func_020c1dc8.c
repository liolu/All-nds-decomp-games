#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020fa7e4[])(void);

void func_020c1dc8(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[0];
    data_020fa7e4[idx]();
}
