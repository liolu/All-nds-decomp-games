#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020f7d84[])(void);

void func_0209a3ec(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[5];
    data_020f7d84[idx]();
}
