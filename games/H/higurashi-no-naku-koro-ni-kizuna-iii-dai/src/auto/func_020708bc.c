#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020eeaf4[])(void);

void func_020708bc(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[4];
    data_020eeaf4[idx]();
}
