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
    u16 trackY;
    u16 visibleRows;
} Scrollbar;

void Memo_ResetScrollState(Scrollbar *scroll) {
    scroll->totalRows     = 0;
    scroll->topRow        = 0;
    scroll->scrollY       = 0;
    scroll->thumbY        = 0;
    scroll->trackLength   = 0;
    scroll->isScrolling   = 0;
    scroll->dragging      = 0;
    scroll->scrollStep    = 0;
    scroll->rowScrollY    = 0;
    scroll->mode          = 0;
    scroll->pressedButton = 0x65;
}