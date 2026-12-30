/* compiler: 1.2/sp4 */
#include "m2c.h"
extern u8 gAikyoEffectTable[];
u8 AikyoEffect_IsBlocking(s32 effectId) {
    if ((effectId < 0) || (effectId >= 0xC8)) {
        return 0U;
    }
    return *(&(*(u8 *) ((u8 *) &gAikyoEffectTable + 0x2)) + (effectId * 4));
}
