#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020ee094[])(void);

void func_02068730(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[0];
    data_020ee094[idx]();
}
