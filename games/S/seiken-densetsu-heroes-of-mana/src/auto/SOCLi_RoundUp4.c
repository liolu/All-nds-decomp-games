#include "m2c.h"

s32 SOCLi_RoundUp4(s32 value) {
    return (value + 3) & ~3;
}
