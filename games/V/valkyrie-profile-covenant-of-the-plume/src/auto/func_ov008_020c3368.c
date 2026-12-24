/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Picture {
    /* 0x00 */ u16 archive;
    /* 0x02 */ u16 screen;
    /* 0x04 */ u16 character;
    /* 0x06 */ u16 palette;
} Picture;

typedef struct Loader Loader;

typedef struct Game {
    /* 0x000 */ int unk_000[664];
    /* 0xA60 */ Loader *loader;
} Game;

typedef struct Background {
    /* 0x0000 */ int unk_0000[9];
    /* 0x0024 */ u16 cells[8][0x400];
    /* 0x4024 */ u8 pending;
    /* 0x4028 */ int picture;
    /* 0x402C */ int layer;
    /* 0x4030 */ int unk_4030[2];
    /* 0x4038 */ u8 shown;
} Background;

extern const Picture data_ov008_020d25b8[];
extern Game data_020bcc00;

int func_ov008_020c2a08(Loader *loader, int id, int heap);
void func_ov008_020c35a0(Background *self, int picture, int layer, int release, u8 archived);

void func_ov008_020c3368(Background *self) {
    const Picture *picture;

    if (self->shown != 0) {
        return;
    }
    picture = &data_ov008_020d25b8[self->picture];
    if ((self->pending & 1) && func_ov008_020c2a08(data_020bcc00.loader, picture->palette, 0) != 0) {
        self->pending &= ~1;
    }
    if ((self->pending & 2) && func_ov008_020c2a08(data_020bcc00.loader, picture->character, 0) != 0) {
        self->pending &= ~2;
    }
    if ((self->pending & 4) && func_ov008_020c2a08(data_020bcc00.loader, picture->screen, 0) != 0) {
        self->pending &= ~4;
    }
    if (self->pending == 0) {
        func_ov008_020c35a0(self, self->picture, self->layer, 1, 1);
    }
}
