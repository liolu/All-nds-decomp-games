/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
#include "ov114_state.h"

typedef struct SummaryScrollbar {
    u8 unk_0[0x1e];
    s16 scrollY;
    volatile s16 thumbY;
} SummaryScrollbar;
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

extern SummaryScrollbar sSaveSelectScroll;

void Sound_PlaySe(int);
s32 FX_Div(s32, s32);
void SaveSelect_RunFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TPData *);
void TP_RequestSetStabilityAsync(s32, s32);
void TP_WaitBusy(s32);
void TP_CheckBusy(s32);
s32 FX_ModS32(s32, s32);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void SaveSelect_DragSummaryScrollbar(u16 *touch) {
    s64 rowSum;
    s32 releaseY;
    s32 hiddenRows;
    TPData tp;
    s32 thumbEnd;
    s32 startY;
    s64 step;
    s32 stepInt;
    s32 maxThumbY;
    s32 row;
    s32 newTopLine;
    s32 k;
    s32 stepOfs;
    s32 hidden;
    s32 targetY;
    u8 oldTopLine;

    if (sSaveSelectWork.summaryLineCount <= 8) {
        return;
    }
    Sound_PlaySe(0x66);
    thumbEnd                 = FX_Div(0x8000, sSaveSelectWork.summaryLineCount << 12);
    thumbEnd                 = ((s64) thumbEnd * 0x58 + 0x800) >> 12;
    maxThumbY                = 0x58 - thumbEnd;
    step                     = FX_Div(maxThumbY << 12, sSaveSelectWork.summaryLineCount - 8);
    sSaveSelectScroll.thumbY = (s32) (((s64) (step) *sSaveSelectWork.summaryTopLine + 0x800) >> 12) >> 12;
    startY                   = sSaveSelectScroll.thumbY;
    thumbEnd                 = startY + thumbEnd + 0x48;
    if (startY + 0x38 > touch[1] || touch[1] > thumbEnd) {
        return;
    }
    sSaveSelectWork.dragging = 1;
    TP_RequestSetStabilityAsync(0, 0x14);
    TP_WaitBusy(8);
    TP_CheckBusy(8);
    stepInt = ((s64) (step) * 1 + 0x800) >> 12;
    for (;;) {
        SaveSelect_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch != 1) {
            break;
        }
        if (tp.validity != 0) {
            continue;
        }
        sSaveSelectScroll.thumbY = startY + (tp.y - touch[1]);
        if (sSaveSelectScroll.thumbY <= 0) {
            sSaveSelectScroll.thumbY = 0;
        }
        if (sSaveSelectScroll.thumbY >= maxThumbY) {
            sSaveSelectScroll.thumbY = maxThumbY;
        }
        sSaveSelectWork.summaryTopLine = 0;
        row                            = 0;
        if (sSaveSelectWork.summaryLineCount - 8 > 0) {
            do {
                row++;
                if (sSaveSelectScroll.thumbY << 12 <= (s32) (((s64) (step) *row + 0x800) >> 12)) {
                    break;
                }
                sSaveSelectWork.summaryTopLine++;
            } while (row < sSaveSelectWork.summaryLineCount - 8);
        }
        stepOfs = FX_ModS32(sSaveSelectScroll.thumbY << 12, stepInt + 8);
        sSaveSelectScroll.scrollY =
            ((FxMul(FX_Div(0x10000, stepInt + 8), stepOfs) + 0x40) >> 12) + sSaveSelectWork.summaryTopLine * 16;
        hidden = sSaveSelectWork.summaryLineCount - 8;
        if (sSaveSelectScroll.scrollY < hidden * 16 && sSaveSelectScroll.thumbY < maxThumbY) {
            continue;
        }
        sSaveSelectScroll.scrollY = hidden * 16;
    }
    hiddenRows = sSaveSelectWork.summaryLineCount - 8;
    newTopLine = 0;
    k          = 0;
    oldTopLine = sSaveSelectWork.summaryTopLine;
    if (hiddenRows > 0) {
        s32 h    = (step + 0x800) >> 12;
        releaseY = sSaveSelectScroll.thumbY;
        rowSum   = 0;
        do {
            if (releaseY <= ((s32) ((rowSum + 0x800) >> 12) + h / 2) >> 12) {
                break;
            }
            newTopLine++;
            rowSum += step;
            k++;
        } while (k < hiddenRows);
    }
    targetY = newTopLine * 16;
    if (oldTopLine == newTopLine) {
        do {
            SaveSelect_RunFrame();
            sSaveSelectScroll.scrollY += 1;
        } while (sSaveSelectScroll.scrollY < targetY);
    } else {
        do {
            SaveSelect_RunFrame();
            sSaveSelectScroll.scrollY -= 1;
        } while (sSaveSelectScroll.scrollY > targetY);
    }
    sSaveSelectWork.summaryTopLine = newTopLine;
    sSaveSelectScroll.scrollY      = targetY;
    sSaveSelectWork.dragging       = 0;
}
