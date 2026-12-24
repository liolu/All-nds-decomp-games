#include "m2c.h"

extern void *data_020f0cdc;

void func_0205a2d0(s32 arg0) {
    if (data_020f0cdc != NULL) {
        M2C_FIELD(data_020f0cdc, s32 *, 0x10) = arg0;
    }
}
