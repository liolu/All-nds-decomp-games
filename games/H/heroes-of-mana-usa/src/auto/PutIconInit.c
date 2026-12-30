/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct ScreenFlags {
    u32 unk_0 : 1;
    u32 iconsLoaded : 1;
    u32 rest : 30;
} ScreenFlags;
typedef struct ScreenBlock {
    u8 p0[0x158];
    ScreenFlags flags;
    u8 *chr;
    u8 p1[0x408];
    u16 iconCharNo;
    u8 p2[0x16];
    u8 vramMap[0x2c];
} ScreenBlock;
extern DisplayWork *gDisplay;
typedef struct ScreenChrBlock {
    u8 p[0x15c];
    u8 *chr;
    u8 r[0x4b0 - 0x160];
} ScreenChrBlock;
extern u8 gIconCharOffsetTable[];
s32 SearchCanUseVramNo(s32, u16);
void MIi_CpuCopy16(void *, void *, s32);
void PutCompasIcon(s32);
void PutChangeUpDownIcon(s32);
void PutSituationGageIcon(s32, s32, s32);

void PutIconInit(s32 screen, s32 flag) {
    u16 count;
    s32 charNo;
    u32 src;
    s32 j;
    s32 base;
    if (((ScreenBlock *) ((u8 *) ((ScreenBlock *) gDisplay) + screen * 0x4b0))->flags.iconsLoaded == 0) {
        base = SearchCanUseVramNo(10, (u16) screen);
        ((ScreenBlock *) ((u8 *) ((ScreenBlock *) gDisplay) + screen * 0x4b0))->iconCharNo = base;
        count                                                                              = 0;
        do {
            charNo = base + count;
            ((u8 *) ((ScreenBlock *) gDisplay) + screen * 0x4b0)[0x580 + charNo / 8] |= 1 << (charNo & 7);
            count++;
        } while (count < 10);
        src = (u32) gIconCharOffsetTable;
        for (j = 0; j < 10; j++) {
            MIi_CpuCopy16((u8 *) (src + j * 0x20),
                          ((ScreenChrBlock *) ((ScreenBlock *) gDisplay))[screen].chr + (base + j) * 0x80, 0x20);
        }
        ((ScreenFlags *) ((u8 *) &((ScreenBlock *) gDisplay)->flags + screen * 0x4b0))->iconsLoaded = 1;
    }
    if (flag == 0 && gBattle->eventRunning == 0) {
        PutCompasIcon(0);
        PutChangeUpDownIcon(screen);
        PutSituationGageIcon(1, 0x80, 0xb0);
    }
}
