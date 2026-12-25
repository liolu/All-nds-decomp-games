#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020ead0c[])(void);

void func_02056778(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[1];
    data_020ead0c[idx]();
}
