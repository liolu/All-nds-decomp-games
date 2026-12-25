#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020eecbc[])(void);

void func_02070f74(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[4];
    data_020eecbc[idx]();
}
