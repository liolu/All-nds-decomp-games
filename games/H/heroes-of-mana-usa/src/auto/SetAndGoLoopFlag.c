/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct LoopNode {
    u32 pad : 25;
    u32 loop : 1;
    u32 rest : 6;
    u32 p4;
    u32 p8;
    u32 pc;
    s32 loopArg;
    u32 p14;
    void *effect;
} LoopNode;
void AikyoEffect_SetLoop(void *);

void SetAndGoLoopFlag(LoopNode *node, u32 loop, s32 arg) {
    void *effect = node->effect;
    if (effect != NULL) {
        AikyoEffect_SetLoop(effect);
    } else {
        node->loop    = loop;
        node->loopArg = arg;
    }
}
