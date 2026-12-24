#include "m2c.h"

extern void *data_020d6718;

void func_02071790(s16 arg0) {
    if (data_020d6718 != NULL) {
        M2C_FIELD(data_020d6718, s16 *, 0x10) = arg0;
    }
}
