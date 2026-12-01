#include "m2c.h"

extern s32 data_021b2500;

s32 CARD_IsEnabled(void) {
    return data_021b2500;
}
