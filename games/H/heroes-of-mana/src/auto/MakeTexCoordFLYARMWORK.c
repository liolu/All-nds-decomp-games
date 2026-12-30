/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
typedef struct FlyArmTex {
    u8 pad_0[0x34];
    u16 texWidth;
    u16 texHeight;
} FlyArmTex;

void MakeTexCoordFLYARMWORK(s32 mode, FlyArmTex *work) {
    u32 v;
    switch (mode) {
        case 0:
            v = 0;
            break;
        case 1:
            v = (u16) (s16) (work->texHeight << 4) << 16;
            break;
        case 2:
            v = (u16) (s16) (work->texWidth << 4) | ((u16) (s16) (work->texHeight << 4) << 16);
            break;
        case 3:
        default:
            v = (u16) (s16) (work->texWidth << 4);
            break;
    }
    *(volatile u32 *) REG_TEXCOORD_ADDR = v;
}
