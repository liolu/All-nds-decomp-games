#include "m2c.h"

extern u16 *data_021dd250;

void func_020afa5c(void) {
    if (data_021dd250 != NULL) {
        *data_021dd250 |= 1;
    }
}
