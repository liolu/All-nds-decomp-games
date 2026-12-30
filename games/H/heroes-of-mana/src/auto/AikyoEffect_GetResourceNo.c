#include "m2c.h"
typedef struct {
    s16 resourceNo;
    u8 blocking;
    u8 looping;
} AikyoEffectEntry;
extern AikyoEffectEntry gAikyoEffectTable[];
s16 AikyoEffect_GetResourceNo(s32 kind) {
    if (kind < 0 || kind >= 0xC8) {
        return -1;
    }
    return gAikyoEffectTable[kind].resourceNo;
}
