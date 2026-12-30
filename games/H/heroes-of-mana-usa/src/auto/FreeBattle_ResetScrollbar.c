#include "m2c.h"

typedef struct {
    u8 totalRows;
    u8 topRow;
    u16 scrollOffset;
    u16 unk_4;
    u16 trackLength;
    u32 pressedButton : 8;
    u32 isScrolling : 1;
    u32 unk_8_9 : 1;
    u32 scrollMode : 8;
    u32 unk_8_18 : 14;
    u16 scrollStep;
    u16 rowOffset;
} ListScrollbar;

void FreeBattle_ResetScrollbar(ListScrollbar *scrollbar) {
    scrollbar->totalRows     = 0;
    scrollbar->topRow        = 0;
    scrollbar->scrollOffset  = 0;
    scrollbar->unk_4         = 0;
    scrollbar->trackLength   = 0;
    scrollbar->isScrolling   = 0;
    scrollbar->unk_8_9       = 0;
    scrollbar->scrollStep    = 0;
    scrollbar->rowOffset     = 0;
    scrollbar->scrollMode    = 0;
    scrollbar->pressedButton = 0x23;
}
