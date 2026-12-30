#include "m2c.h"

M2C_UNK Event_ResetPaletteFade(s32);                   /* extern */
extern s32 data_ov119_020eca60;

void Event_ResetAllPaletteFades(void) {
    Event_ResetPaletteFade(data_ov119_020eca60);
    Event_ResetPaletteFade(data_ov119_020eca60 + 0x410);
    Event_ResetPaletteFade(data_ov119_020eca60 + 0x820);
    Event_ResetPaletteFade(data_ov119_020eca60 + 0xC30);
    Event_ResetPaletteFade(data_ov119_020eca60 + 0x1040);
    Event_ResetPaletteFade(data_ov119_020eca60 + 0x1450);
    Event_ResetPaletteFade(data_ov119_020eca60 + 0x1860);
    Event_ResetPaletteFade(data_ov119_020eca60 + 0x1C70);
}
