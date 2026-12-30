/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

typedef struct Scrollbar {
    u8 totalRows;
    u8 topRow;
    s16 scrollY;
    s16 thumbY;
    u16 trackLength;
    u32 pressedButton : 8;
    u32 isScrolling : 1;
    u32 dragging : 1;
    u32 mode : 8;
    u32 unk_8_18 : 14;
    s16 scrollStep;
    s16 rowScrollY;
    s16 trackY;
    s16 visibleRows;
} Scrollbar;
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

void Sound_PlaySe(int);
s32 FX_Div(s32, s32);
void Memo_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
s32 FX_ModS32(s32, s32);
void Memo_RedrawMissionNames(s32, s32, s32);
void Memo_RedrawCharacterNames(s32, s32, s32);
void Memo_RedrawMonsterNames(s32, s32, s32);
void Memo_RedrawTopicNames(s32, s32, s32);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void Memo_DragScrollbar(TPData *touch, Scrollbar *bar) {
    s64 acc;
    s32 releaseY;
    s32 thumbHeight;
    s32 rowScroll;
    s32 scrollStep;
    s64 step;
    s32 stepInt;
    s32 startY;
    s32 top;
    s32 bot;
    s32 ratio;
    s32 stepOfs;
    s32 hiddenRows;
    s32 newRow;
    s32 oldRow;
    s32 k;
    s32 j;
    s32 maxScroll;
    s32 rowScrollFx;
    TPData tp;
    if (bar->totalRows <= bar->visibleRows) {
        return;
    }
    Sound_PlaySe(0x66);
    thumbHeight = bar->trackLength;
    rowScroll   = bar->rowScrollY;
    scrollStep  = bar->scrollStep;
    ratio       = FX_Div(bar->visibleRows << 12, bar->totalRows << 12);
    thumbHeight = FxMul(ratio, thumbHeight);
    step        = FX_Div((bar->trackLength - thumbHeight) << 12, bar->totalRows - bar->visibleRows);
    bar->thumbY = (s32) (((s64) step * bar->topRow + 0x800) >> 12) >> 12;
    startY      = bar->thumbY;
    top         = startY + bar->trackY;
    bot         = startY + thumbHeight + 0x10 + bar->trackY;
    if (top > touch->y || touch->y > bot) {
        return;
    }
    bar->dragging = 1;
    stepInt       = ((s64) step + 0x800) >> 12;
    rowScrollFx   = rowScroll << 12;
    for (;;) {
        Memo_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch != 1) {
            break;
        }
        if (tp.validity != 0) {
            continue;
        }
        bar->thumbY = startY + (tp.y - touch->y);
        if (bar->thumbY <= 0) {
            bar->thumbY = 0;
        }
        if (bar->thumbY >= bar->trackLength - thumbHeight) {
            bar->thumbY = bar->trackLength - thumbHeight;
        }
        bar->topRow = 0;
        hiddenRows  = bar->totalRows - bar->visibleRows;
        if (hiddenRows > 0) {
            j = 0;
            do {
                j++;
                if ((bar->thumbY << 12) <= (s32) (((s64) step * j + 0x800) >> 12)) {
                    break;
                }
                bar->topRow++;
            } while (j < bar->totalRows - bar->visibleRows);
        }
        stepOfs          = FX_ModS32(bar->thumbY << 12, stepInt + 8);
        bar->isScrolling = 1;
        ratio            = FX_Div(rowScrollFx, stepInt + 8);
        switch (bar->mode) {
            case 0:
                bar->scrollY = (FxMul(ratio, stepOfs) + 0x40) >> 12;
                if (bar->scrollY <= rowScroll || bar->thumbY >= bar->trackLength - thumbHeight) {
                    bar->scrollY = rowScroll;
                }
                Memo_RedrawMissionNames(1, 2, 0);
                break;
            case 2:
                bar->scrollY = (FxMul(ratio, stepOfs) + 0x40) >> 12;
                if (bar->scrollY <= rowScroll || bar->thumbY >= bar->trackLength - thumbHeight) {
                    bar->scrollY = rowScroll;
                }
                Memo_RedrawCharacterNames(1, 2, 0);
                break;
            case 4:
                bar->scrollY = (FxMul(ratio, stepOfs) + 0x40) >> 12;
                if (bar->scrollY <= rowScroll || bar->thumbY >= bar->trackLength - thumbHeight) {
                    bar->scrollY = rowScroll;
                }
                Memo_RedrawMonsterNames(1, 2, 0);
                break;
            case 3:
                bar->scrollY = (FxMul(ratio, stepOfs) + 0x40) >> 12;
                if (bar->scrollY <= rowScroll || bar->thumbY >= bar->trackLength - thumbHeight) {
                    bar->scrollY = rowScroll;
                }
                Memo_RedrawTopicNames(1, 2, 0);
                break;
            case 1:
                bar->scrollY = ((FxMul(ratio, stepOfs) + 0x40) >> 12) + (bar->topRow << 4);
                maxScroll    = (bar->totalRows - bar->visibleRows) << 4;
                if (bar->scrollY >= maxScroll || bar->thumbY >= bar->trackLength - thumbHeight) {
                    bar->scrollY = maxScroll;
                }
                break;
        }
    }
    hiddenRows = bar->totalRows - bar->visibleRows;
    newRow     = 0;
    k          = 0;
    oldRow     = bar->topRow;
    if (hiddenRows > 0) {
        s32 half = (step + 0x800) >> 12;
        releaseY = bar->thumbY;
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
    switch (bar->mode) {
        case 0:
        case 2:
        case 3:
        case 4:
            if (oldRow == newRow) {
                do {
                    Memo_UpdateFrame();
                    bar->scrollY += scrollStep;
                } while (bar->scrollY < 0);
            } else {
                do {
                    Memo_UpdateFrame();
                    bar->scrollY -= scrollStep;
                } while (bar->scrollY > rowScroll);
            }
            bar->topRow      = newRow;
            bar->isScrolling = 0;
            bar->scrollY     = 0;
            switch (bar->mode) {
                case 0:
                    Memo_RedrawMissionNames(1, 2, 0);
                    break;
                case 2:
                    Memo_RedrawCharacterNames(1, 2, 0);
                    break;
                case 3:
                    Memo_RedrawTopicNames(1, 2, 0);
                    break;
                case 4:
                    Memo_RedrawMonsterNames(1, 2, 0);
                    break;
            }
            break;
        case 1:
            rowScroll = newRow << 4;
            if (oldRow == newRow) {
                do {
                    Memo_UpdateFrame();
                    bar->scrollY += scrollStep;
                } while (bar->scrollY < rowScroll);
            } else {
                do {
                    Memo_UpdateFrame();
                    bar->scrollY -= scrollStep;
                } while (bar->scrollY > rowScroll);
            }
            bar->topRow      = newRow;
            bar->isScrolling = 0;
            bar->scrollY     = rowScroll;
            break;
    }
    bar->dragging    = 0;
    bar->isScrolling = 0;
}
