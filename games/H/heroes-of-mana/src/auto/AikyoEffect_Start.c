#include "m2c.h"

void AikyoEffect_StartAt(s32, s32, s32, s32, s32, s32, s32);

void AikyoEffect_Start(s32 effectId, s32 mainUnitNo, s32 unitCount, s32 unitNos) {
    AikyoEffect_StartAt(effectId, mainUnitNo, unitCount, unitNos, 0, 0, 0);
}
