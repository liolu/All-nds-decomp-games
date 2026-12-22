#include "m2c.h"

extern s8 data_02168f8c;

void func_020e31f0(s8 arg0) {
    data_02168f8c = 1;
    if ((arg0 != 1) && (arg0 != 2) && (arg0 != 5)) {
        return;
    }
    data_02168f8c = arg0;
}
