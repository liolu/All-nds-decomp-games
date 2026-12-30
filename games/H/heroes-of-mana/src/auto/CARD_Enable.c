#include "m2c.h"

extern s32 CARD_EnableFlag;

void CARD_Enable(s32 enable) {
    CARD_EnableFlag = enable;
}
