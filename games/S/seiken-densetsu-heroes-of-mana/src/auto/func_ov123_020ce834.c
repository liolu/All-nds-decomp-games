#include "m2c.h"

void **func_ov123_020ce038();

void func_ov123_020ce834(void) {
    void **p;

    p = func_ov123_020ce038();
    M2C_FIELD(*p, M2C_UNK(**)(void **), 0x20)(p);
}
