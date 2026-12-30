#include "m2c.h"

void AikyoEffect_StartAt(s32, s32, s32, s32, s32, s32, s32);

void AikyoEffect_Start(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    AikyoEffect_StartAt(arg0, arg1, arg2, arg3, 0, 0, 0);
}
