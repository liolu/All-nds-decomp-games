/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Picture {
    /* 0x00 */ u16 archive;
    /* 0x02 */ u16 screen;
    /* 0x04 */ u16 character;
    /* 0x06 */ u16 palette;
} Picture;

typedef struct Queue Queue;

typedef struct Loader {
    /* 0x00 */ int unk_00[15];
    /* 0x3C */ Queue *queue;
} Loader;

typedef struct Game {
    /* 0x000 */ int unk_000[664];
    /* 0xA60 */ Loader *loader;
} Game;

typedef struct Background {
    /* 0x0000 */ int unk_0000[6];
    /* 0x0018 */ void *palette;
    /* 0x001C */ void *screen;
    /* 0x0020 */ void *character;
    /* 0x0024 */ u16 cells[8][0x400];
    /* 0x4024 */ u8 pending;
    /* 0x4028 */ int picture;
    /* 0x402C */ int layer;
    /* 0x4030 */ int unk_4030[2];
    /* 0x4038 */ u8 shown;
} Background;

extern const Picture data_ov008_020d25b8[];
extern Game data_020bcc00;
extern Loader *data_020bd660;

int func_020210bc(void *file, void **character);
int func_02021108(void *file, void **palette);
int func_02021154(void *file, void **screen);
void func_02025898(int layer, void *screen, void *character, void *palette, int arg4, int arg5, int characterBase,
                   int screenBase);
void *func_02068470(void *archive, int index);
void func_ov008_020c2a28(Loader *loader, void *mem);
void *func_ov008_020c69fc(Queue *queue, int id, int heap, int release);
void func_ov008_020cceec(u16 *cells, void *screen);

/* Shows picture `id` on background `layer`. */
void func_ov008_020c35a0(Background *self, int id, int layer, int release, u8 archived) {
    void *archive;
    const Picture *picture;
    void *character;
    void *screen;
    int characterBase;
    int screenBase;
    void *palette;

    archive = NULL;
    if (archived != 0) {
        picture = &data_ov008_020d25b8[id];

        archive         = func_ov008_020c69fc(data_020bcc00.loader->queue, data_ov008_020d25b8[id].archive, 0, release);
        self->character = func_02068470(archive, picture->character);
        self->screen    = func_02068470(archive, picture->screen);
        self->palette   = func_02068470(archive, picture->palette);
    }
    character = NULL;
    if (self->character != NULL) {
        func_020210bc(self->character, &character);
    }
    screen = NULL;
    if (self->screen != NULL) {
        func_02021154(self->screen, &screen);
    }
    palette = NULL;
    if (self->palette != NULL) {
        func_02021108(self->palette, &palette);
    }
    func_ov008_020cceec(self->cells[layer], screen);
    switch (layer) {
        case 0:
            break;
        case 1:
            screenBase    = 4;
            characterBase = 0;
            break;
        case 2:
            screenBase    = 8;
            characterBase = 2;
            break;
        case 3:
            screenBase    = 12;
            characterBase = 4;
            break;
        case 4:
            screenBase    = 0;
            characterBase = 0;
            break;
        case 5:
            screenBase    = 1;
            characterBase = 2;
            break;
        case 6:
            screenBase    = 3;
            characterBase = 4;
            break;
        case 7:
            screenBase    = 6;
            characterBase = 6;
            break;
    }
    func_02025898(layer, screen, character, palette, 0, 0, characterBase, screenBase);
    if (archived != 0) {
        if (release != 0) {
            func_ov008_020c2a28(data_020bcc00.loader, archive);
        }
    } else {
        Loader *const *loader;

        loader = &data_020bd660;
        func_ov008_020c2a28(*loader, self->palette);
        func_ov008_020c2a28(*loader, self->character);
        func_ov008_020c2a28(*loader, self->screen);
    }
    self->character = NULL;
    self->screen    = NULL;
    self->palette   = NULL;
    self->shown     = 1;
    self->pending   = 0;
}
