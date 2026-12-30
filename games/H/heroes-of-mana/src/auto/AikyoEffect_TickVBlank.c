#include "m2c.h"
#include "ov004_state.h"

/* the manager with the counter that follows the scene list */
typedef struct {
    u8 pad_0[0x658];
    s32 unk_658;
} AikyoEffectManagerView;

void AikyoEffect_TickVBlank(void) {
    s32 vblankCount;

    if (gAikyoEffectManager.sceneCount <= 0) {
        return;
    }
    vblankCount = ((AikyoEffectManagerView *) &gAikyoEffectManager)->unk_658 + 1;
    ((AikyoEffectManagerView *) &gAikyoEffectManager)->unk_658 = vblankCount;
    if (vblankCount >= 6) {
        vblankCount = 6;
    }
    ((AikyoEffectManagerView *) &gAikyoEffectManager)->unk_658 = vblankCount;
}
