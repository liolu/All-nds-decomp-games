#include "m2c.h"

extern M2C_UNK data_0210f388;
extern void (*data_020ef358[])(void);

void func_02075e4c(void) {
    u8 idx;

    idx = ((u8 *) &data_0210f388)[0];
    data_020ef358[idx]();
}
