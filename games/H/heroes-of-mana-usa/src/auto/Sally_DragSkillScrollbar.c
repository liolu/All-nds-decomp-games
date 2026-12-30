/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov112_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touched;
    u16 validity;
} TouchSample;

typedef struct {
    u8 pad[0x50];
    volatile s16 scroll;
} ScrollView;

extern SallyList sSallyList;
extern s32 gSallySkillScrollLimitTable[];
extern s32 gSallySkillScrollStartTable[];

void Sound_PlaySe(s32);
s32 FX_Div(s32, s32);
void Sally_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TouchSample *);
void Sally_RedrawSkillRowNames(s32, s32);

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void Sally_DragSkillScrollbar(TouchSample *start) {
    s32 startPos;
    s32 barSize;
    s32 totalFx;
    s32 total;
    s32 maxPos;
    s32 barBottom;
    TouchSample touch;
    s32 step;
    s32 maxPosFx;
    s32 barTop;
    s32 i;

    if (sSallyList.rowCount <= sSallyList.visibleRows) {
        return;
    }
    Sound_PlaySe(0x66);
    total    = gSallySkillScrollLimitTable[sSallyList.rowCount];
    barSize  = FX_Mul(FX_Div(sSallyList.visibleRows << 12, sSallyList.rowCount << 12), 0x40);
    maxPos   = 0x40 - barSize;
    maxPosFx = maxPos << 12;
    step     = FX_Div(maxPosFx, sSallyList.rowCount - sSallyList.visibleRows);
    startPos = (s32) (((s64) step * sSallyList.firstRow + 0x800) >> 12) >> 12;

    sSallyList.scrollbarPos = startPos;
    barTop                  = startPos + 0x38;
    barBottom               = barSize + startPos + 0x48;
    if (barTop > start->y || start->y > barBottom) {
        return;
    }
    sSallyList.dragging = 1;
    totalFx             = total << 12;
    for (;;) {
        Sally_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&touch) != 0);
        if (touch.touched != 1) {
            break;
        }
        if (touch.validity != 0) {
            continue;
        }
        sSallyList.scrollbarPos = startPos + (touch.y - start->y);
        if (sSallyList.scrollbarPos <= 0) {
            sSallyList.scrollbarPos = 0;
        }
        if (sSallyList.scrollbarPos >= maxPos) {
            sSallyList.scrollbarPos = maxPos;
        }
        (*(ScrollView *) &sSallyScroll).scroll = FX_Mul(FX_Div(totalFx, maxPosFx), sSallyList.scrollbarPos << 12) >> 12;
        sSallyList.firstRow                    = 0;
        for (i = 0; i < sSallyList.rowCount; i++) {
            if ((*(ScrollView *) &sSallyScroll).scroll > gSallySkillScrollLimitTable[i + 3]) {
                break;
            }
            sSallyList.firstRow++;
        }
        Sally_RedrawSkillRowNames(1, 0);
        sSallyList.scrolling = 1;
    }
    sSallyList.scrolling = 1;
    if (gSallySkillScrollStartTable[sSallyList.firstRow] <= (*(ScrollView *) &sSallyScroll).scroll) {
        do {
            Sally_RunFrame();
            (*(ScrollView *) &sSallyScroll).scroll += 4;
        } while ((*(ScrollView *) &sSallyScroll).scroll < gSallySkillScrollLimitTable[sSallyList.firstRow + 2]);
        (*(ScrollView *) &sSallyScroll).scroll = gSallySkillScrollLimitTable[sSallyList.firstRow + 2];
    } else {
        do {
            Sally_RunFrame();
            (*(ScrollView *) &sSallyScroll).scroll -= 4;
        } while ((*(ScrollView *) &sSallyScroll).scroll > gSallySkillScrollLimitTable[sSallyList.firstRow + 3]);
        (*(ScrollView *) &sSallyScroll).scroll = gSallySkillScrollLimitTable[sSallyList.firstRow + 3];
        sSallyList.firstRow += 1;
    }
    Sally_RedrawSkillRowNames(1, 0);
    sSallyList.dragging  = 0;
    sSallyList.scrolling = 0;
}
