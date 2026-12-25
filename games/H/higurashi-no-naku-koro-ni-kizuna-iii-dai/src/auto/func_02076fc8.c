#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020ef5d8[])(void);

void func_02076fc8(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[4];
    data_020ef5d8[idx]();
}
