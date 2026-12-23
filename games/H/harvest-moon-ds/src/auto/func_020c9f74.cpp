#include "m2c.h"
extern "C" {
s32 func_020c9f5c(...);
M2C_UNK _u32_div_f(...);

s32 func_020c9f74(s32 arg0) {
    return (s32) (((u32) (func_020c9f5c()) % (u32) (arg0 + 1)));
}
}
