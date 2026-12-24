#include "m2c.h"

u16 func_020011b4(s32 arg0, void *arg1) {
    return (u16) (arg0 & M2C_FIELD(arg1, u16 *, 4));
}
