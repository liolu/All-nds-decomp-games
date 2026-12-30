#include "m2c.h"

s32 CARDi_WaitAsync();
extern s32 CARDi_ReadCard;

M2C_UNK *CARDi_GetRomAccessor(void) {
    return &CARDi_ReadCard;
}

void CARD_WaitRomAsync(void) {
    CARDi_WaitAsync();
}