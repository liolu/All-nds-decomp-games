#include "m2c.h"

s32 func_02037af0();                                /* extern */

s32 func_020381bc(void *arg0) {
    return (func_02037af0() - M2C_FIELD(arg0, s32 *, 8)) + 0x60;
}
