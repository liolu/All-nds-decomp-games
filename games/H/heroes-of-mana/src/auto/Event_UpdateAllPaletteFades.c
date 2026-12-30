#include "m2c.h"

M2C_UNK Event_UpdatePaletteFade(s32);                   /* extern */
extern s32 data_ov119_020f1e40;

void Event_UpdateAllPaletteFades(void) {
    Event_UpdatePaletteFade(data_ov119_020f1e40);
    Event_UpdatePaletteFade(data_ov119_020f1e40 + 0x410);
    Event_UpdatePaletteFade(data_ov119_020f1e40 + 0x820);
    Event_UpdatePaletteFade(data_ov119_020f1e40 + 0xC30);
    Event_UpdatePaletteFade(data_ov119_020f1e40 + 0x1040);
    Event_UpdatePaletteFade(data_ov119_020f1e40 + 0x1450);
    Event_UpdatePaletteFade(data_ov119_020f1e40 + 0x1860);
    Event_UpdatePaletteFade(data_ov119_020f1e40 + 0x1C70);
}
