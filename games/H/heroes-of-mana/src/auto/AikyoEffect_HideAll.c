#include "m2c.h"
void BattleScene_HideUnits(s32);
extern u8 data_ov004_020cfaf0[];
void AikyoEffect_HideAll(void) {
    s32 i = 0;
    if (*(s32 *) (data_ov004_020cfaf0 + 0x650) <= 0) {
        return;
    }
    do {
        BattleScene_HideUnits((*(s32 **) (data_ov004_020cfaf0 + 0x654))[i]);
        i += 1;
    } while (i < *(s32 *) (data_ov004_020cfaf0 + 0x650));
}
