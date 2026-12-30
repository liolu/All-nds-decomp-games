#include "m2c.h"

s32 Event_ResetPaletteFade(s32);
extern s32 sEventBuffers;

void Event_ResetAllPaletteFades(void) {
    Event_ResetPaletteFade(sEventBuffers);
    Event_ResetPaletteFade(sEventBuffers + 0x410);
    Event_ResetPaletteFade(sEventBuffers + 0x820);
    Event_ResetPaletteFade(sEventBuffers + 0xC30);
    Event_ResetPaletteFade(sEventBuffers + 0x1040);
    Event_ResetPaletteFade(sEventBuffers + 0x1450);
    Event_ResetPaletteFade(sEventBuffers + 0x1860);
    Event_ResetPaletteFade(sEventBuffers + 0x1C70);
}
