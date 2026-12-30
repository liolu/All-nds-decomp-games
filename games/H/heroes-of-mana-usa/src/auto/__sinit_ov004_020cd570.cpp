/* compiler: 2.0/sp1p5 -lang c++ */
#include "ov004_init.h"

#pragma define_section INIT ".init" \
                            ".init"

extern "C" __declspec(INIT) void __sinit_ov004_020cd570(void) {
    storage::gAikyoEffectManager.values[0] = 0;
    storage::gAikyoEffectManager.values[1] = 0;
    storage::gAikyoEffectManager.values[2] = 0;
    __register_global_object(gAikyoEffectImages, AikyoEffect_DestructManager, gAikyoEffectManager.registration);
}
