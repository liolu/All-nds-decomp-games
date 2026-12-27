/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Canvas {
    u8 unk_00[0x810];
    s8 dirty;
} Canvas;

typedef struct Screen {
    u16 tiles[0x400];
} Screen;

typedef struct ScreenFile {
    u8 header[0x24];
    Screen screens[2];
} ScreenFile;

typedef struct Resources {
    u8 unk_00[0x34];
    ScreenFile *screenFile;
    u8 unk_38[0x6C - 0x38];
    Canvas *canvas;
} Resources;

typedef struct Game {
    u8 unk_000[0xA60];
    Resources *resources;
} Game;

typedef struct Panels {
    u8 unk_00[0xF];
    s8 topStep;
    s8 bottomStep;
    s8 topRow;
    s8 bottomRow;
} Panels;

extern Game data_020bcc00;

void func_ov008_020cd054(Canvas *canvas, s32 x, s32 y, s32 srcX, s32 srcY, s32 width, s32 height, void *src, s32 palette);

static inline Screen *ScreenFile_GetScreen(ScreenFile *file, int index) {
    return &file->screens[index];
}

s32 func_ov008_020c7bb0(Panels *self, s32 flags) {
    s32 topDone;
    s32 bottomDone;

    topDone = bottomDone = 1;
    if (flags & 1) {
        Canvas *canvas = data_020bcc00.resources->canvas;
        Screen *screen = ScreenFile_GetScreen(data_020bcc00.resources->screenFile, 1);

        self->topStep++;
        if (self->topStep > 3) {
            self->topStep = 3;
            topDone       = 1;
        } else {
            func_ov008_020cd054(canvas, 0, 0, 0, (self->topRow + 1) * 3 - self->topStep, 0x20, self->topStep, screen, 0xFF);
            topDone = 0;
        }
    }
    if (flags & 2) {
        Canvas *canvas = data_020bcc00.resources->canvas;
        Screen *screen = ScreenFile_GetScreen(data_020bcc00.resources->screenFile, 1);

        self->bottomStep++;
        if (self->bottomStep > 3) {
            self->bottomStep = 3;
            bottomDone       = 1;
        } else {
            func_ov008_020cd054(canvas, 0, 0x18 - self->bottomStep, 0, self->bottomRow * 3, 0x20, self->bottomStep, screen,
                                0xFF);
            bottomDone = 0;
        }
    }
    if (topDone & bottomDone) {
        return 1;
    }
    return 0;
}
