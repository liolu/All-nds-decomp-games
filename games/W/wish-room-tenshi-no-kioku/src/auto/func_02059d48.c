#include "m2c.h"

typedef struct StageItem {
    char name[0x22];
    s16 flag;
    u8 pad_24[4];
} StageItem;

typedef struct Character {
    u8 pad_0[8];
    u8 *pixels;
    s32 unk_C;
    u16 *palette;
} Character;

typedef struct Transfer {
    s32 unk_0;
    void *owner;
    void *src;
    u32 dst;
    s32 size;
    s32 type;
} Transfer;

typedef struct Upload {
    s32 unk_0;
    void *owner;
    void *src;
    u32 dst;
    s32 size;
    void *palette;
    u32 paletteDst;
    s32 paletteSize;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Upload;

typedef struct Stage {
    u8 pad_0[8];
    u8 *overlay;
    u8 *frames[16];
    s32 variable;
    u8 pad_50[0x10];
    StageItem *items;
    u8 pad_64[0x14];
    s16 unk_78;
    u8 pad_7A[0xE];
    s16 redraw;
    s16 step;
    u8 pad_8C[0xC];
    s16 state;
    s16 index;
    u32 textureAddr;
    u32 overlayAddr;
    u32 paletteAddr;
    s16 ready;
    s16 allocated;
    u8 pad_AC[2];
    s16 current;
    u8 pad_B0[0x114];
    void *files[16];
    Character characters[16];
    s32 count;
    u16 *buffer;
    Transfer transfer;
    Upload upload;
    u8 pad_390[0x198];
    f32 alpha;
    s16 phase;
    u8 row;
    u8 pad_52F;
    u16 *dst;
    u8 *src;
    u8 *mask;
    u16 *palette;
    s32 unk_540;
    u16 colors[16];
    s32 frame;
} Stage;

typedef struct TransferQueue {
    u8 pad_0[0x60];
    s32 busy;
} TransferQueue;

typedef struct Color {
    s16 r;
    s16 g;
    s16 b;
} Color;

Color func_02097528();
void func_020ce13c();
s32 func_020078ec();
void func_02007d1c();
extern TransferQueue data_020fdf08;
extern u8 data_02104738[];

static inline Color GetColor2(void) {
    Color color;

    color = func_02097528(data_02104738);
    return color;
}

s32 func_02059d48(Stage *self) {
    Color color    = GetColor2();
    u16 colors[16] = {
        0,
    };
    u16 v;

    v          = color.r | (color.g << 5) | (color.b << 10);
    colors[1]  = v;
    colors[2]  = v;
    colors[3]  = v;
    colors[4]  = v;
    colors[5]  = v;
    colors[6]  = v;
    colors[7]  = v;
    colors[8]  = v;
    colors[9]  = v;
    colors[10] = v;
    colors[11] = v;
    colors[12] = v;
    colors[13] = v;
    colors[14] = v;
    colors[15] = v;
    func_020ce13c(self->colors, colors, 0x20);
    if (self->unk_78 == 0) {
        return 0;
    }
    if (self->ready == 0) {
        return 0;
    }
    if (func_020078ec(&data_020fdf08) == 1 && self->frame >= 0 && data_020fdf08.busy == 0) {
        self->upload.owner       = self;
        self->upload.src         = self->frames[self->frame];
        self->upload.dst         = self->overlayAddr;
        self->upload.size        = 0x3000;
        self->upload.palette     = self->colors;
        self->upload.paletteDst  = self->paletteAddr;
        self->upload.paletteSize = 0x20;
        self->upload.unk_20      = 0;
        self->upload.unk_24      = 0;
        self->upload.unk_28      = 0;
        func_02007d1c(&data_020fdf08, &self->upload);
    }
    return 0;
}
