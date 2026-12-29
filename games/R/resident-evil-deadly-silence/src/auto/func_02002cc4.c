/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 distance;
    u8 weapon;
    u8 effect;
    u8 variant;
    u8 target;
    s16 life;
} Shot;

typedef void (*TargetFunc)(Shot *shot, void *entity);

extern TargetFunc data_02119230[];

/* Runs the shot function of the target. */
void func_02002cc4(Shot *shot, void *entity) {
    data_02119230[shot->target](shot, entity);
}
