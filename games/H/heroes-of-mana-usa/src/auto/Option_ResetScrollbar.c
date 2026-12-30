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

void Option_ResetScrollbar(Scrollbar *scrollbar) {
    scrollbar->totalRows     = 0;
    scrollbar->topRow        = 0;
    scrollbar->scrollY       = 0;
    scrollbar->thumbY        = 0;
    scrollbar->trackLength   = 0;
    scrollbar->isScrolling   = 0;
    scrollbar->dragging      = 0;
    scrollbar->scrollStep    = 0;
    scrollbar->rowScrollY    = 0;
    scrollbar->mode          = 0;
    scrollbar->pressedButton = 0x34;
}