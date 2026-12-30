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
    u8 *src;
    u32 dst;
    s32 size;
    s32 type;
} Transfer;

typedef struct Stage {
    u8 pad_0[8];
    u8 *overlay;
    u8 *frames[16];
    s32 variable;
    u8 pad_50[4];
    const char *background;
    u8 pad_58[8];
    StageItem *items;
    u8 pad_64[0x1C];
    s32 request;
    u8 pad_84[6];
    s16 step;
    u8 pad_8C[0xE];
    s16 index;
    u32 textureAddr;
    u32 overlayAddr;
    u32 paletteAddr;
    s16 ready;
    s16 allocated;
    s16 loadState;
    s16 current;
    s16 unk_B0;
    u8 pad_B2[2];
    u8 file[0x110];
    void *files[16];
    Character characters[16];
    s32 count;
    u8 *buffer;
    Transfer transfer;
    u8 pad_364[0x1C8];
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

void func_02004ff4(void *);
void *func_02004f84(u32);
void func_020d23c0(char *, const char *, ...);
s32 func_01ff9930(void *, char *);
s32 func_01ff99ac(void *, s32);
s32 func_01ff99f0(void *, s32);
s32 func_02008a88(void *, const char *, s32, s32, s32, s32, s32, s32);
s32 func_02009198(void *, s32);
void *func_020091fc(void *, s32);
s32 func_020999b0(void *, s32);
s32 func_0209972c(void *, s32);
char *func_020d2898(const char *, const char *);
void func_020858c4(void *, Character *, void *);
u32 func_02005c60(void *, s32, s32);
u32 func_02005b38(void *, s32, s32);
void func_020c46fc(void *, u32);
void func_02007dc8(void *, void *);
void func_ov000_01ffa5a0(Stage *);
extern const char data_020f6c50[];
extern const char data_020f6c30[];
extern const char data_020f6c58[];
extern u8 data_02100cf8[];
extern u8 data_02113694[];
extern u8 data_02101a58[];
extern u8 data_02100e74[];
extern TransferQueue data_02100ee8;

s32 func_020596b8(Stage *self) {
    s32 result = 0;
    s32 i;
    s32 y;
    s32 x;

    switch (self->loadState) {
        case 0:
            if (self->buffer != NULL) {
                func_02004ff4(self->buffer);
                self->buffer = NULL;
            }
            if (self->overlay != NULL) {
                func_02004ff4(self->overlay);
                self->overlay = NULL;
            }
            for (i = 0; i < 16; i++) {
                if (self->frames[i] != NULL) {
                    func_02004ff4(self->frames[i]);
                    self->frames[i] = NULL;
                }
            }
            self->buffer  = func_02004f84(0x18000);
            self->overlay = func_02004f84(0x6000);
            for (i = 0; i < 16; i++) {
                self->frames[i] = func_02004f84(0x3000);
            }
            self->loadState = 1;
            self->current   = 0;
            self->unk_B0    = 0;
            break;
        case 1: {
            char path[0x20];
            const char *name;
            s32 index;
            s32 offset;

            if (self->current == 0) {
                name = self->background;
            } else {
                name = self->items[self->current - 1].name;
            }
            func_020d23c0(path, data_020f6c50, name);
            index         = func_01ff9930(self->file, path);
            offset        = func_01ff99ac(self->file, index);
            self->request = func_02008a88(data_02100cf8, data_020f6c30, 0, 1, offset, func_01ff99f0(self->file, index), 0, 1);
            self->loadState = 2;
            break;
        }
        case 2:
            if (func_02009198(data_02100cf8, self->request) == 5) {
                self->files[0]  = func_020091fc(data_02100cf8, self->request);
                self->loadState = 3;
            }
            break;
        case 3: {
            s32 skip = 0;

            if (self->current != 0) {
                StageItem *item = &self->items[self->current - 1];

                if (item->flag >= 0 && func_020999b0(data_02113694, item->flag) != 0) {
                    skip = 1;
                }
                if (self->variable != -1 && func_0209972c(data_02113694, self->variable) == 0) {
                    if (func_020d2898(self->items[self->current - 1].name, data_020f6c58) != NULL) {
                        skip = 1;
                    }
                }
            }
            if (skip != 0) {
                self->loadState = 10;
            } else {
                self->unk_B0 = 0;
                self->dst    = (u16 *) self->buffer;
                func_020858c4(data_02101a58, &self->characters[0], self->files[0]);
                self->src     = self->characters[0].pixels;
                self->palette = self->characters[0].palette;
                self->mask    = self->overlay;
                self->unk_540 = 0;
                self->row     = 0;
                if (self->current == 0) {
                    self->loadState = 4;
                } else {
                    self->loadState = 5;
                }
            }
            break;
        }
        case 4:
            for (y = 0; y < 0xC0; y++) {
                for (x = 0; x < 0x100; x++) {
                    *self->dst = self->palette[*self->src] | 0x8000;
                    if (x & 1) {
                        *self->mask = 0;
                        self->mask++;
                    }
                    self->dst++;
                    self->src++;
                }
            }
            self->row += 0xC0;
            if (self->row >= 0xC0) {
                self->loadState = 10;
            }
            break;
        case 5: {
            u8 high;
            u8 low;

            low  = self->current;
            high = low << 4;
            for (y = 0; y < 0xC0; y++) {
                for (x = 0; x < 0x100; x++) {
                    if (*self->src != 0) {
                        *self->dst = self->palette[*self->src] | 0x8000;
                        if (x & 1) {
                            *self->mask &= 0xF;
                            *self->mask |= high;
                            self->mask++;
                        } else {
                            *self->mask &= 0xF0;
                            *self->mask |= low;
                        }
                    } else if (x & 1) {
                        self->mask++;
                    }
                    self->dst++;
                    self->src++;
                }
            }
            self->row += 0xC0;
            if (self->row >= 0xC0) {
                self->loadState = 10;
            }
            break;
        }
        case 6:
            if (self->allocated == 0) {
                self->textureAddr = func_02005c60(data_02100e74, 6, 0x18000);
                self->overlayAddr = func_02005c60(data_02100e74, 6, 0x3000);
                self->paletteAddr = func_02005b38(data_02100e74, 1, 0x20);
                self->allocated   = 1;
            }
            self->loadState = 7;
            self->step      = 0;
            break;
        case 7:
            if (self->step >= 4) {
                self->loadState = 9;
            } else if (data_02100ee8.busy == 0) {
                u32 offset = self->step * 0x6000U;

                self->transfer.owner = self;
                self->transfer.src   = (u8 *) ((u16 *) self->buffer + offset / 2);
                self->transfer.dst   = self->textureAddr + offset;
                self->transfer.size  = 0xC000;
                self->transfer.type  = 2;
                func_020c46fc((u8 *) ((u16 *) self->buffer + offset / 2), 0xC000);
                func_02007dc8(&data_02100ee8, &self->transfer);
                self->step += 2;
                self->loadState = 8;
            }
            break;
        case 8:
            break;
        case 9:
            func_ov000_01ffa5a0(self);
            result      = 1;
            self->ready = 1;
            self->frame = -1;
            break;
    }
    if (self->loadState == 10) {
        self->current++;
        func_02004ff4(self->files[0]);
        self->files[0] = NULL;
        if (self->current >= self->count) {
            self->index     = 0;
            self->loadState = 6;
        } else {
            self->loadState = 1;
        }
    }
    return result;
}
