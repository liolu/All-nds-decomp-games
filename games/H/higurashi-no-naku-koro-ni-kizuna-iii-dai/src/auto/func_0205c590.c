#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020eb3f4[])(void);

void func_0205c590(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[1];
    data_020eb3f4[idx]();
}
