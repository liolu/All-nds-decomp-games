#include "m2c.h"

extern u16 data_02076cac;

void func_02043350(s32 arg0) {
    data_02076cac |= 1 << arg0;
}
