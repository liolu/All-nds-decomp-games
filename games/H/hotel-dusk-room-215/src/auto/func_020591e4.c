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

void func_02004f60();
void func_020840b0();
s32 func_02097c2c();
s32 func_02097eb0();
s32 func_020d06f0();
extern char data_020f4540[];
extern u8 data_020fe578[];
extern u8 data_0211018c[];

s32 func_020591e4(Stage *self) {
    u8 high;
    s32 result = 0;
    s32 y;
    s32 x;
    u8 low;
    s32 y2;
    s32 x2;

    switch (self->phase) {
        case 0: {
            s32 skip = 0;

            if (self->index != 0 && self->items[self->index - 1].flag >= 0) {
                if (func_02097eb0(data_0211018c, self->items[self->index - 1].flag) != 0) {
                    skip = 1;
                }
                if (self->variable != -1 && func_02097c2c(data_0211018c, self->variable) == 0) {
                    if (func_020d06f0(self->items[self->current - 1].name, data_020f4540) != 0) {
                        skip = 1;
                    }
                }
            }
            if (skip) {
                self->phase = 4;
            } else {
                self->phase = 1;
            }
            break;
        }
        case 1:
            self->dst = self->buffer;
            func_020840b0(data_020fe578, &self->characters[self->index], self->files[self->index]);
            self->src     = self->characters[self->index].pixels;
            self->palette = self->characters[self->index].palette;
            self->mask    = self->overlay;
            self->unk_540 = 0;
            self->row     = 0;
            if (self->index == 0) {
                self->phase = 2;
            } else {
                self->phase = 3;
            }
            break;
        case 2:
            for (y = 0; y < 0x40; y++) {
                for (x = 0; x < 0x100; x++) {
                    *self->dst = self->palette[*self->src] | 0x8000;
                    if (x & 1) {
                        *self->mask = 0;
                        self->mask++;
                    }
                    self->dst++;
                    self->src++;
                }
                self->row++;
            }
            if (self->row >= 0xC0) {
                self->phase = 4;
            }
            break;
        case 3: {
            low  = self->current;
            high = low << 4;

            for (y2 = 0; y2 < 0x40; y2++) {
                for (x2 = 0; x2 < 0x100; x2++) {
                    if (*self->src != 0) {
                        *self->dst = self->palette[*self->src] | 0x8000;
                        if (x2 & 1) {
                            *self->mask &= 0xF;
                            *self->mask |= high;
                            self->mask++;
                        } else {
                            *self->mask &= 0xF0;
                            *self->mask |= low;
                        }
                    } else if (x2 & 1) {
                        self->mask++;
                    }
                    self->dst++;
                    self->src++;
                }
                self->row++;
            }
            if (self->row >= 0xC0) {
                self->phase = 4;
            }
            break;
        }
        case 4:
            func_02004f60(self->files[self->index]);
            self->files[self->index] = NULL;
            self->phase              = 0;
            result                   = 1;
            break;
    }
    return result;
}
