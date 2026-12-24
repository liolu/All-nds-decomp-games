#include "m2c.h"

extern void *data_020f0cdc;

void func_0205a664(s8 arg0) {
    if (data_020f0cdc != NULL) {
        M2C_FIELD(data_020f0cdc, s8 *, 0xD) = arg0;
    }
}
