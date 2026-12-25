#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020f9f98[])(void);

void func_020bd6c8(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[1];
    data_020f9f98[idx]();
}
