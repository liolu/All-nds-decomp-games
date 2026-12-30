#include "m2c.h"

s32 Event_UpdatePaletteFade(s32);
extern s32 sEventBuffers;

void Event_UpdateAllPaletteFades(void) {
    Event_UpdatePaletteFade(sEventBuffers);
    Event_UpdatePaletteFade(sEventBuffers + 0x410);
    Event_UpdatePaletteFade(sEventBuffers + 0x820);
    Event_UpdatePaletteFade(sEventBuffers + 0xC30);
    Event_UpdatePaletteFade(sEventBuffers + 0x1040);
    Event_UpdatePaletteFade(sEventBuffers + 0x1450);
    Event_UpdatePaletteFade(sEventBuffers + 0x1860);
    Event_UpdatePaletteFade(sEventBuffers + 0x1C70);
}
