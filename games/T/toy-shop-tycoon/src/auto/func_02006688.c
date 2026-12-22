#include "m2c.h"

extern u16 data_02081dbc;

void func_02006688(s32 arg0) {
    data_02081dbc |= 1 << arg0;
}
