#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020ef0f0[])(void);

void func_02074814(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[0];
    data_020ef0f0[idx]();
}
