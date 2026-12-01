#include "m2c.h"

extern s32 data_021b2500;

void CARD_Enable(s32 arg0) {
    data_021b2500 = arg0;
}
