/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

typedef struct {
    u32 pressedButton : 8;
    u32 isScrolling : 1;
    u32 isDragging : 1;
    u32 scrollMode : 8;
    u32 unk_18 : 14;
} ScrollbarFlags;

typedef struct {
    u8 totalRows;
    u8 topRow;
    s16 scrollOffset;
    s16 thumbOffset;
    u16 trackLength;
    ScrollbarFlags state;
    s16 scrollStep;
    s16 rowOffset;
    s16 trackY;
    s16 visibleRows;
} ListScrollbar;

typedef struct {
    u16 x;
    u16 y;
} TouchPoint;

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;

void Sound_PlaySe(int);
s32 FX_Div(s32, s32);
void Wifi_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TouchSample *);
s32 FX_ModS32(s32, s32);
void Wifi_DrawRewardRows(s32, s32);
void Wifi_DrawList3Rows(s32, s32);
void Wifi_DrawList4Rows(s32, s32);
void Wifi_DrawList5Rows(s32, s32);

static inline s32 FxMul(s32 touch, s32 b) {
    return (s32) (((s64) touch * b + 0x800) >> 12);
}

void Wifi_DragScrollbar(TouchPoint *touch, ListScrollbar *scrollbar) {
    s64 total;
    s32 thumb;
    s32 thumbLength;
    s32 rowOffset;
    s32 scrollStep;
    s64 rowPixels;
    s32 rowPixelsInt;
    s32 thumbStart;
    s32 top;
    s32 bottom;
    s32 ratio;
    s32 remainder;
    s32 maxRows;
    s32 newRow;
    s32 oldTopRow;
    s32 k;
    s32 j;
    s32 maxScroll;
    s32 limit;
    TouchSample sample;
    if (scrollbar->totalRows <= scrollbar->visibleRows) {
        return;
    }
    Sound_PlaySe(0x66);
    thumbLength = scrollbar->trackLength;
    rowOffset   = scrollbar->rowOffset;
    scrollStep  = scrollbar->scrollStep;
    ratio       = FX_Div(scrollbar->visibleRows << 12, scrollbar->totalRows << 12);
    thumbLength = FxMul(ratio, thumbLength);
    rowPixels   = FX_Div((scrollbar->trackLength - thumbLength) << 12, scrollbar->totalRows - scrollbar->visibleRows);
    scrollbar->thumbOffset = (s32) (((s64) rowPixels * scrollbar->topRow + 0x800) >> 12) >> 12;
    thumbStart             = scrollbar->thumbOffset;
    top                    = thumbStart + scrollbar->trackY;
    bottom                 = thumbStart + thumbLength + 0x10 + scrollbar->trackY;
    if (top > touch->y || touch->y > bottom) {
        return;
    }
    scrollbar->state.isDragging = 1;
    rowPixelsInt                = ((s64) rowPixels + 0x800) >> 12;
    limit                       = rowOffset << 12;
    for (;;) {
        Wifi_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&sample) != 0);
        if (sample.touch != 1) {
            break;
        }
        if (sample.validity != 0) {
            continue;
        }
        scrollbar->thumbOffset = thumbStart + (sample.y - touch->y);
        if (scrollbar->thumbOffset <= 0) {
            scrollbar->thumbOffset = 0;
        }
        if (scrollbar->thumbOffset >= scrollbar->trackLength - thumbLength) {
            scrollbar->thumbOffset = scrollbar->trackLength - thumbLength;
        }
        scrollbar->topRow = 0;
        maxRows           = scrollbar->totalRows - scrollbar->visibleRows;
        if (maxRows > 0) {
            j = 0;
            do {
                j++;
                if ((scrollbar->thumbOffset << 12) <= (s32) (((s64) rowPixels * j + 0x800) >> 12)) {
                    break;
                }
                scrollbar->topRow++;
            } while (j < scrollbar->totalRows - scrollbar->visibleRows);
        }
        remainder                    = FX_ModS32(scrollbar->thumbOffset << 12, rowPixelsInt + 8);
        scrollbar->state.isScrolling = 1;
        ratio                        = FX_Div(limit, rowPixelsInt + 8);
        switch (scrollbar->state.scrollMode) {
            case 1:
                scrollbar->scrollOffset = (FxMul(ratio, remainder) + 0x40) >> 12;
                if (scrollbar->scrollOffset <= rowOffset || scrollbar->thumbOffset >= scrollbar->trackLength - thumbLength) {
                    scrollbar->scrollOffset = rowOffset;
                }
                Wifi_DrawRewardRows(1, 0);
                break;
            case 3:
                scrollbar->scrollOffset = (FxMul(ratio, remainder) + 0x40) >> 12;
                if (scrollbar->scrollOffset <= rowOffset || scrollbar->thumbOffset >= scrollbar->trackLength - thumbLength) {
                    scrollbar->scrollOffset = rowOffset;
                }
                Wifi_DrawList3Rows(1, 0);
                break;
            case 4:
                scrollbar->scrollOffset = (FxMul(ratio, remainder) + 0x40) >> 12;
                if (scrollbar->scrollOffset <= rowOffset || scrollbar->thumbOffset >= scrollbar->trackLength - thumbLength) {
                    scrollbar->scrollOffset = rowOffset;
                }
                Wifi_DrawList4Rows(1, 0);
                break;
            case 5:
                scrollbar->scrollOffset = (FxMul(ratio, remainder) + 0x40) >> 12;
                if (scrollbar->scrollOffset <= rowOffset || scrollbar->thumbOffset >= scrollbar->trackLength - thumbLength) {
                    scrollbar->scrollOffset = rowOffset;
                }
                Wifi_DrawList5Rows(1, 0);
                break;
            case 2:
                scrollbar->scrollOffset = ((FxMul(ratio, remainder) + 0x40) >> 12) + (scrollbar->topRow << 4);
                maxScroll               = (scrollbar->totalRows - scrollbar->visibleRows) << 4;
                if (scrollbar->scrollOffset >= maxScroll || scrollbar->thumbOffset >= scrollbar->trackLength - thumbLength) {
                    scrollbar->scrollOffset = maxScroll;
                }
                break;
        }
    }
    maxRows   = scrollbar->totalRows - scrollbar->visibleRows;
    newRow    = 0;
    k         = 0;
    oldTopRow = scrollbar->topRow;
    if (maxRows > 0) {
        s32 half = (rowPixels + 0x800) >> 12;
        thumb    = scrollbar->thumbOffset;
        total    = 0;
        do {
            if (thumb <= ((s32) ((total + 0x800) >> 12) + half / 2) >> 12) {
                break;
            }
            newRow++;
            total += rowPixels;
            k++;
        } while (k < maxRows);
    }
    switch (scrollbar->state.scrollMode) {
        case 1:
        case 3:
        case 4:
        case 5:
            if (oldTopRow == newRow) {
                do {
                    Wifi_UpdateFrame();
                    scrollbar->scrollOffset += scrollStep;
                } while (scrollbar->scrollOffset < 0);
            } else {
                do {
                    Wifi_UpdateFrame();
                    scrollbar->scrollOffset -= scrollStep;
                } while (scrollbar->scrollOffset > rowOffset);
            }
            scrollbar->topRow            = newRow;
            scrollbar->state.isScrolling = 0;
            scrollbar->scrollOffset      = 0;
            switch (scrollbar->state.scrollMode) {
                case 1:
                    Wifi_DrawRewardRows(1, 0);
                    break;
                case 3:
                    Wifi_DrawList3Rows(1, 0);
                    break;
                case 4:
                    Wifi_DrawList4Rows(1, 0);
                    break;
                case 5:
                    Wifi_DrawList5Rows(1, 0);
                    break;
            }
            break;
        case 2:
            rowOffset = newRow << 4;
            if (oldTopRow == newRow) {
                do {
                    Wifi_UpdateFrame();
                    scrollbar->scrollOffset += scrollStep;
                } while (scrollbar->scrollOffset < rowOffset);
            } else {
                do {
                    Wifi_UpdateFrame();
                    scrollbar->scrollOffset -= scrollStep;
                } while (scrollbar->scrollOffset > rowOffset);
            }
            scrollbar->topRow            = newRow;
            scrollbar->state.isScrolling = 0;
            scrollbar->scrollOffset      = rowOffset;
            break;
    }
    scrollbar->state.isDragging  = 0;
    scrollbar->state.isScrolling = 0;
}
