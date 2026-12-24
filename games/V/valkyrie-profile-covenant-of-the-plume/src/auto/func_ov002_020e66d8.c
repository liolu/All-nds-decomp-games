/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; /* volatile: hardware registers */

typedef struct {
    u8 palette;
    u8 tile;
    u8 kind;
    u8 priority;
} FadeStyle;

typedef struct {
    u8 priority1;
    u8 priority2;
    u8 unk_02[2];
} FadePriority;

typedef struct {
    u8 unk_00[0x5C];
    u8 priority;
} Cursor;

typedef struct {
    u8 unk_000[0x188];
    Cursor *cursor;
    u8 unk_18C[0x854];
    int alpha[2];
    u16 unk_9E8;
    u8 state;
    u8 kind;
    u16 unk_9EC;
    u16 unk_9EE;
} Fade;

typedef struct {
    u8 unk_00[0x1C];
    void *screen;
} Battle;

void func_ov002_020e3950(void *screen, int x, int y, int width, int height, u16 cell);
void func_ov002_020e3af0(void *screen, int arg1, int arg2, int alphaA, int alphaB);
extern Battle *const data_020bd660;
extern const FadeStyle data_ov002_020f1eea[];
extern const FadePriority data_ov002_020f1ec3[];
extern const u8 data_ov002_020f1eb8[][3];

static inline void Fade_Start(Fade *self, int style) {
    Battle *const *battle = &data_020bd660;

    func_ov002_020e3950((*battle)->screen, 0, 0, 0x20, 0x18,
                        data_ov002_020f1eea[style].tile | (data_ov002_020f1eea[style].palette << 12));
    *(vu16 *) 0x0400000E = (*(vu16 *) 0x0400000E & ~3) | data_ov002_020f1eea[style].priority;
    self->kind           = data_ov002_020f1eea[style].kind;
    *(vu16 *) 0x0400000A = (*(vu16 *) 0x0400000A & ~3) | data_ov002_020f1ec3[self->kind].priority1;
    *(vu16 *) 0x0400000C = (*(vu16 *) 0x0400000C & ~3) | data_ov002_020f1ec3[self->kind].priority2;
    if (self->cursor != NULL) {
        self->cursor->priority = data_ov002_020f1ec3[self->kind].priority1;
    }
    func_ov002_020e3af0((*battle)->screen, 8, 0x21, self->alpha[0], self->alpha[1]);
    self->unk_9E8 = 0;
}

/* Starts a fade in (out == 0) or out of the background. */
void func_ov002_020e66d8(Fade *self, int out, int mode, int style) {
    int level;
    int from;
    int to;

    if (mode >= 3) {
        mode = 0;
    }
    self->unk_9EC = data_ov002_020f1eb8[mode][0];
    self->unk_9EE = data_ov002_020f1eb8[mode][1];
    level         = data_ov002_020f1eb8[mode][2];
    if (out == 0) {
        self->state = 8;
        from        = 0;
        to          = 1;
    } else {
        self->state = 5;
        from        = 1;
        to          = 0;
    }
    self->alpha[from] = 0x10 - level;
    self->alpha[to]   = level;
    Fade_Start(self, style);
}
