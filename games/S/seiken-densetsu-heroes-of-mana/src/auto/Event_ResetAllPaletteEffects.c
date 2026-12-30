#include "m2c.h"

M2C_UNK Event_ResetPaletteEffect(s32);                   /* extern */
extern s32 data_ov119_020eca60;

void Event_ResetAllPaletteEffects(void) {
    Event_ResetPaletteEffect(data_ov119_020eca60);
    Event_ResetPaletteEffect(data_ov119_020eca60 + 0x410);
    Event_ResetPaletteEffect(data_ov119_020eca60 + 0x820);
    Event_ResetPaletteEffect(data_ov119_020eca60 + 0xC30);
    Event_ResetPaletteEffect(data_ov119_020eca60 + 0x1040);
    Event_ResetPaletteEffect(data_ov119_020eca60 + 0x1450);
    Event_ResetPaletteEffect(data_ov119_020eca60 + 0x1860);
    Event_ResetPaletteEffect(data_ov119_020eca60 + 0x1C70);
}
