#include "m2c.h"
#include "ov119_state.h"

typedef struct PaletteFadeTable {
    EventPaletteFade fades[4][2];
} PaletteFadeTable;

extern PaletteFadeTable *sEventBuffers;
extern EventRunningObject *sEventRunState;
extern s32 Event_ReadOperandValue(s32 n);

void Event_Cmd29_PaletteEffect(void) {
    s32 mask, screen, red, green, blue, duration, flags, x, y, z;
    screen   = Event_ReadOperandValue(2);
    mask     = Event_ReadOperandValue(4);
    red      = Event_ReadOperandValue(6);
    green    = Event_ReadOperandValue(8);
    blue     = Event_ReadOperandValue(0xa);
    duration = Event_ReadOperandValue(0xc);
    flags    = sEventRunState->code[sEventRunState->pc_u16 + 1];
    x        = flags & 1;
    y        = (flags >> 4) & 1;
    z        = (flags >> 7) & 1;
    if (mask & 1) {
        sEventBuffers->fades[0][screen].active     = 1;
        sEventBuffers->fades[0][screen].red        = red;
        sEventBuffers->fades[0][screen].green      = green;
        sEventBuffers->fades[0][screen].blue       = blue;
        sEventBuffers->fades[0][screen].firstColor = 0;
        sEventBuffers->fades[0][screen].colorEnd   = 0x100;
        sEventBuffers->fades[0][screen].frame      = 0;
        sEventBuffers->fades[0][screen].duration   = duration;
        sEventBuffers->fades[0][screen].unk_404_2  = x;
        sEventBuffers->fades[0][screen].unk_404_29 = y;
        sEventBuffers->fades[0][screen].unk_404_30 = z;
    }
    if (mask & 2) {
        sEventBuffers->fades[1][screen].active     = 1;
        sEventBuffers->fades[1][screen].red        = red;
        sEventBuffers->fades[1][screen].green      = green;
        sEventBuffers->fades[1][screen].blue       = blue;
        sEventBuffers->fades[1][screen].firstColor = 0;
        sEventBuffers->fades[1][screen].colorEnd   = 0x100;
        sEventBuffers->fades[1][screen].frame      = 0;
        sEventBuffers->fades[1][screen].duration   = duration;
        sEventBuffers->fades[1][screen].unk_404_2  = x;
        sEventBuffers->fades[1][screen].unk_404_29 = y;
        sEventBuffers->fades[1][screen].unk_404_30 = z;
    }
    if (mask & 4) {
        sEventBuffers->fades[2][screen].active     = 1;
        sEventBuffers->fades[2][screen].red        = red;
        sEventBuffers->fades[2][screen].green      = green;
        sEventBuffers->fades[2][screen].blue       = blue;
        sEventBuffers->fades[2][screen].firstColor = 0;
        sEventBuffers->fades[2][screen].colorEnd   = 0x100;
        sEventBuffers->fades[2][screen].frame      = 0;
        sEventBuffers->fades[2][screen].duration   = duration;
        sEventBuffers->fades[2][screen].unk_404_2  = x;
        sEventBuffers->fades[2][screen].unk_404_29 = y;
        sEventBuffers->fades[2][screen].unk_404_30 = z;
    }
    if (mask & 8) {
        sEventBuffers->fades[3][screen].active     = 1;
        sEventBuffers->fades[3][screen].red        = red;
        sEventBuffers->fades[3][screen].green      = green;
        sEventBuffers->fades[3][screen].blue       = blue;
        sEventBuffers->fades[3][screen].firstColor = 0;
        sEventBuffers->fades[3][screen].colorEnd   = 0x100;
        sEventBuffers->fades[3][screen].frame      = 0;
        sEventBuffers->fades[3][screen].duration   = duration;
        sEventBuffers->fades[3][screen].unk_404_2  = x;
        sEventBuffers->fades[3][screen].unk_404_29 = y;
        sEventBuffers->fades[3][screen].unk_404_30 = z;
    }
    sEventRunState->pc_u16 += 0xe;
}
