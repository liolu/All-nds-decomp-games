/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern MessageSystem *gMessage;

s32 GetOneMojiHaba(u32 c) {
    MessageSystem *p = gMessage;
    if (p->useFontC) {
        return ((s32) p->widthTableC[c >> 1] >> ((c << 31) >> 29)) & 0xf;
    } else if (p->useFontB && c < 0x100) {
        return ((s32) p->widthTableB[c >> 1] >> ((c << 31) >> 29)) & 0xf;
    }
    return ((s32) p->widthTableA[c >> 1] >> ((c << 31) >> 29)) & 0xf;
}
