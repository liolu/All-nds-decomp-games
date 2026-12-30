/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
#include "ov116_state.h"

typedef struct ResultScrollView {
    u8 unk_0[0xa6];
    s16 scrollOffsetY;
    u8 unk_A8[8];
    volatile s16 dragY;
} ResultScrollView;
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

extern ResultWork sResultWork;

void Sound_PlaySe(int);
s32 FX_Div(s32, s32);
void Result_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TPData *);
s32 FX_ModS32(s32, s32);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void Result_DragScrollbar(TPData *touch) {
    s64 acc;
    s32 releaseY;
    s32 hiddenRows;
    TPData tp;
    s32 thumbHeight;
    s32 startY;
    s64 step;
    s32 stepInt;
    s32 maxThumbY;
    s32 i;
    s32 newRow;
    s32 k;
    s32 stepOfs;
    u8 oldRow;

    Sound_PlaySe(0x66);
    thumbHeight                                   = FX_Div(0x6000, sResultWork.rowCount << 12);
    thumbHeight                                   = ((s64) thumbHeight * 0x60 + 0x800) >> 12;
    maxThumbY                                     = 0x60 - thumbHeight;
    step                                          = FX_Div(maxThumbY << 12, sResultWork.rowCount - 6);
    (*(ResultScrollView *) &sResultUiState).dragY = (s32) (((s64) (step) *sResultWork.firstRow + 0x800) >> 12) >> 12;
    startY                                        = (*(ResultScrollView *) &sResultUiState).dragY;
    thumbHeight                                   = startY + thumbHeight + 0x48;
    if (startY + 0x38 > touch->y || touch->y > thumbHeight) {
        return;
    }
    sResultWork.dragging = 1;
    stepInt              = ((s64) (step) * 1 + 0x800) >> 12;
    for (;;) {
        Result_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch != 1) {
            break;
        }
        if (tp.validity != 0) {
            continue;
        }
        (*(ResultScrollView *) &sResultUiState).dragY = startY + (tp.y - touch->y);
        if ((*(ResultScrollView *) &sResultUiState).dragY <= 0) {
            (*(ResultScrollView *) &sResultUiState).dragY = 0;
        }
        if ((*(ResultScrollView *) &sResultUiState).dragY >= maxThumbY) {
            (*(ResultScrollView *) &sResultUiState).dragY = maxThumbY;
        }
        sResultWork.firstRow = 0;
        i                    = 0;
        if (sResultWork.rowCount - 6 > 0) {
            do {
                i++;
                if ((*(ResultScrollView *) &sResultUiState).dragY << 12 <= (s32) (((s64) (step) *i + 0x800) >> 12)) {
                    break;
                }
                sResultWork.firstRow++;
            } while (i < sResultWork.rowCount - 6);
        }
        stepOfs                  = FX_ModS32((*(ResultScrollView *) &sResultUiState).dragY << 12, stepInt + 8);
        sResultWork.hasScrollbar = 1;
        (*(ResultScrollView *) &sResultUiState).scrollOffsetY = (FxMul(FX_Div(-0x18000, stepInt + 8), stepOfs) + 0x40) >> 12;
        if ((*(ResultScrollView *) &sResultUiState).scrollOffsetY > -0x18 &&
            (*(ResultScrollView *) &sResultUiState).dragY < maxThumbY) {
            continue;
        }
        (*(ResultScrollView *) &sResultUiState).scrollOffsetY = -0x18;
    }
    hiddenRows = sResultWork.rowCount - 6;
    newRow     = 0;
    k          = 0;
    oldRow     = sResultWork.firstRow;
    if (hiddenRows > 0) {
        s32 half = (step + 0x800) >> 12;
        releaseY = (*(ResultScrollView *) &sResultUiState).dragY;
        acc      = 0;
        do {
            if (releaseY <= ((s32) ((acc + 0x800) >> 12) + half / 2) >> 12) {
                break;
            }
            newRow++;
            acc += step;
            k++;
        } while (k < hiddenRows);
    }
    if (oldRow == newRow) {
        do {
            Result_UpdateFrame();
            (*(ResultScrollView *) &sResultUiState).scrollOffsetY += 2;
        } while ((*(ResultScrollView *) &sResultUiState).scrollOffsetY < 0);
    } else {
        do {
            Result_UpdateFrame();
            (*(ResultScrollView *) &sResultUiState).scrollOffsetY -= 2;
        } while ((*(ResultScrollView *) &sResultUiState).scrollOffsetY > -0x18);
    }
    sResultWork.firstRow                                  = newRow;
    sResultWork.hasScrollbar                              = 0;
    (*(ResultScrollView *) &sResultUiState).scrollOffsetY = 0;
    sResultWork.dragging                                  = 0;
    sResultWork.hasScrollbar                              = 0;
    (*(ResultScrollView *) &sResultUiState).scrollOffsetY = 0;
}
