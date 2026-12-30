#include "m2c.h"

extern s32 random_next;

void MSL_SetRandSeed(s32 arg0) {
    random_next = arg0;
}
