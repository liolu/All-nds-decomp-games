/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
#include "ov112_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touched;
    u16 validity;
} TouchSample;

extern SallyList sSallyList;

void Sound_PlaySe(int);
s32 FX_Div(s32, s32);
void Sally_RunFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TouchSample *);
s32 FX_ModS32(s32, s32);
void Sally_RedrawItemRowNames(s32, s32);

static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

void Sally_DragItemScrollbar(u16 *start) {
    s64 offset;
    s32 barPos;
    s32 startPos;
    s32 oldRow;
    s32 step;
    TouchSample touch;
    s64 stepWide;
    s32 remainder;
    s32 rowRange;
    s32 barSize;
    s32 rowNo;
    s32 barBottom;
    s32 oneStep;
    s32 newRow;
    s32 maxPos;
    s32 i;

    if (sSallyList.rowCount <= sSallyList.visibleRows) {
        return;
    }
    Sound_PlaySe(0x66);
    barSize                 = FX_Mul(FX_Div(sSallyList.visibleRows << 12, sSallyList.rowCount << 12), 0x40);
    maxPos                  = 0x40 - barSize;
    step                    = FX_Div(maxPos << 12, sSallyList.rowCount - sSallyList.visibleRows);
    startPos                = FX_Mul(step, sSallyList.firstRow) >> 12;
    sSallyList.scrollbarPos = startPos;
    barBottom               = startPos + barSize + 0x48;
    if (startPos + 0x38 > start[1] || start[1] > barBottom) {
        return;
    }
    sSallyList.dragging = 1;
    oneStep             = FX_Mul(step, 1);
    for (;;) {
        Sally_RunFrame();
        while (TP_RequestSamplingAsync(), TP_WaitCalibratedResult(&touch) != 0) {
        }
        if (touch.touched != 1) {
            break;
        }
        if (touch.validity != 0) {
            continue;
        }
        sSallyList.scrollbarPos = startPos + (touch.y - start[1]);
        if (sSallyList.scrollbarPos <= 0) {
            sSallyList.scrollbarPos = 0;
        }
        if (sSallyList.scrollbarPos >= maxPos) {
            sSallyList.scrollbarPos = maxPos;
        }
        sSallyList.firstRow = 0;
        i                   = 0;
        if (sSallyList.rowCount - sSallyList.visibleRows > 0) {
            do {
                i++;
                if (sSallyList.scrollbarPos << 12 <= FX_Mul(step, i)) {
                    break;
                }
                sSallyList.firstRow++;
            } while (i < sSallyList.rowCount - sSallyList.visibleRows);
        }
        remainder            = FX_ModS32(sSallyList.scrollbarPos << 12, oneStep + 8);
        sSallyList.scrolling = 1;
        sSallyScroll.scroll  = (FX_Mul(FX_Div(-0x18000, oneStep + 8), remainder) + 0x40) >> 12;
        if (sSallyScroll.scroll <= -0x18 || sSallyList.scrollbarPos >= maxPos) {
            sSallyScroll.scroll = -0x18;
        }
        Sally_RedrawItemRowNames(1, 2);
    }
    stepWide = step;
    rowRange = sSallyList.visibleRows;
    rowRange = sSallyList.rowCount - rowRange;
    newRow   = 0;
    rowNo    = 0;
    oldRow   = sSallyList.firstRow;
    if (rowRange > 0) {
        s32 stepInt = (stepWide + 0x800) >> 12;
        barPos      = sSallyList.scrollbarPos;
        offset      = 0;
        do {
            if (barPos <= ((s32) ((offset + 0x800) >> 12) + stepInt / 2) >> 12) {
                break;
            }
            newRow++;
            offset += step;
            rowNo++;
        } while (rowNo < rowRange);
    }
    if (oldRow == newRow) {
        do {
            Sally_RunFrame();
            sSallyScroll.scroll += 2;
        } while (sSallyScroll.scroll < 0);
    } else {
        do {
            Sally_RunFrame();
            sSallyScroll.scroll -= 2;
        } while (sSallyScroll.scroll > -0x18);
    }
    sSallyList.firstRow  = newRow;
    sSallyList.scrolling = 0;
    sSallyScroll.scroll  = 0;
    Sally_RedrawItemRowNames(0, 2);
    sSallyList.dragging  = 0;
    sSallyList.scrolling = 0;
    sSallyScroll.scroll  = 0;
}
