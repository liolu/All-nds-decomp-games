#include "m2c.h"

s32 disableBankForX_(s32 *);
extern s32 gGXState;

void GX_DisableBankForLCDC(void) {
    disableBankForX_(&gGXState);
}
