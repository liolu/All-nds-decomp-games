/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    int timer, frame, frameFlags;
} AnimOut;
typedef struct {
    u32 flags;
    u8 p0[8];
    struct {
        u8 q[0x10];
        void *anim;
    } *pattern;
    u8 p1[0x50];
    u16 animNo;
    u16 animVariant;
    s16 frameNo;
    s16 frameTimer;
    s16 frameFlags;
} FlyArmObject;
void getAnimation(void *, int, int, AnimOut *);

void SetFlyAnimation(FlyArmObject *arm, int animNo, int variant) {
    AnimOut out;
    arm->animNo      = animNo;
    arm->animVariant = variant;
    getAnimation(arm->pattern->anim, arm->animNo, arm->animVariant, &out);
    arm->frameNo    = out.frame;
    arm->frameTimer = out.timer;
    arm->frameFlags = out.frameFlags;
    arm->flags &= ~0x200;
    arm->flags &= ~0x100;
}
