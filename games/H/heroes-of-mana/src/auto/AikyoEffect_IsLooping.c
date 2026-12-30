/* compiler: 1.2/sp4 */
#include "m2c.h"
extern u8 gAikyoEffectTable[];
u8 AikyoEffect_IsLooping(s32 effectId) {
    if ((effectId < 0) || (effectId >= 0xC8)) {
        return 0U;
    }
    return (gAikyoEffectTable + 3)[effectId * 4];
}
