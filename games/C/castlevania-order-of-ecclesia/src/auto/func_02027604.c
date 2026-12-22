#include "m2c.h"

extern s32 data_02100b2c;

void func_02027604(void) {
    data_02100b2c = (data_02100b2c | 1) & ~2;
}
