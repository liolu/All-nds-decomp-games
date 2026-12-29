/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    u8 unk_04[0xC];
} Scroll;

typedef struct {
    u8 unk_00[0xC];
    Scroll main[4];
    Scroll sub[4];
    u32 win0h;
    u32 win0v;
    u32 winin;
    u32 subWin0h;
    u32 subWin0v;
    u32 subWinin;
} Manager;

extern Manager data_0213b2b4;

static inline u32 Offset(s32 x, s32 y) {
    return (x & 0x1FF) | ((y << 16) & 0x1FF0000);
}

void func_02078098(void) {
    Scroll *bg;

    *(volatile u32 *) 0x04000040 = data_0213b2b4.win0h;
    *(volatile u32 *) 0x04000044 = data_0213b2b4.win0v;
    *(volatile u32 *) 0x04000048 = data_0213b2b4.winin;
    *(volatile u32 *) 0x04001040 = data_0213b2b4.subWin0h;
    *(volatile u32 *) 0x04001044 = data_0213b2b4.subWin0v;
    *(volatile u32 *) 0x04001048 = data_0213b2b4.subWinin;
    bg                           = data_0213b2b4.main;
    *(volatile u32 *) 0x04000010 = Offset(bg[0].x, bg[0].y);
    *(volatile u32 *) 0x04000014 = Offset(bg[1].x, bg[1].y);
    (void) *(volatile u32 *) 0x04000000;
    *(volatile u32 *) 0x04000018 = Offset(bg[2].x, bg[2].y);
    *(volatile u32 *) 0x0400001C = Offset(bg[3].x, bg[3].y);
    bg                           = data_0213b2b4.sub;
    *(volatile u32 *) 0x04001010 = Offset(bg[0].x, bg[0].y);
    *(volatile u32 *) 0x04001014 = Offset(bg[1].x, bg[1].y);
    (void) *(volatile u32 *) 0x04001000;
    *(volatile u32 *) 0x04001018 = Offset(bg[2].x, bg[2].y);
    *(volatile u32 *) 0x0400101C = Offset(bg[3].x, bg[3].y);
}
