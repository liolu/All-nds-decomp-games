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

void *func_02004ed8();
void func_02004f48();
u32 func_02005a8c();
u32 func_02005bb4();
void func_02007d1c();
s32 func_02059664();
void func_020c2944();
void func_ov000_01ffa5a0();
extern u8 data_020fde94[];
extern TransferQueue data_020fdf08;

s32 func_02059438(Stage *self) {
    s32 result = 0;
    s32 i;

    switch (self->state) {
        case 0:
            if (self->buffer != NULL) {
                func_02004f48(self->buffer);
                self->buffer = NULL;
            }
            if (self->overlay != NULL) {
                func_02004f48(self->overlay);
                self->overlay = NULL;
            }
            for (i = 0; i < 16; i++) {
                if (self->frames[i] != NULL) {
                    func_02004f48(self->frames[i]);
                    self->frames[i] = NULL;
                }
            }
            self->buffer  = func_02004ed8(0x18000);
            self->overlay = func_02004ed8(0x6000);
            for (i = 0; i < 16; i++) {
                self->frames[i] = func_02004ed8(0x3000);
            }
            self->state = 1;
            self->index = 0;
            self->phase = 0;
            break;
        case 1:
            if (func_02059664(self) != 0) {
                self->index++;
                if (self->index >= self->count) {
                    self->state = 2;
                }
            }
            break;
        case 2:
            if (self->allocated == 0) {
                self->textureAddr = func_02005bb4(data_020fde94, 6, 0x18000);
                self->overlayAddr = func_02005bb4(data_020fde94, 6, 0x3000);
                self->paletteAddr = func_02005a8c(data_020fde94, 1, 0x20);
                self->allocated   = 1;
            }
            self->state = 3;
            self->step  = 0;
            break;
        case 3:
            if (self->step >= 4) {
                self->state = 5;
            } else if (data_020fdf08.busy == 0) {
                u32 offset = self->step * 0x6000U;

                self->transfer.owner = self;
                self->transfer.src   = self->buffer + offset / 2;
                self->transfer.dst   = self->textureAddr + offset;
                self->transfer.size  = 0xC000;
                self->transfer.type  = 0;
                func_020c2944(self->buffer + offset / 2, 0xC000);
                func_02007d1c(&data_020fdf08, &self->transfer);
                self->step += 2;
                self->state = 4;
            }
            break;
        case 5:
            func_ov000_01ffa5a0(self);
            result      = 1;
            self->ready = 1;
            self->frame = -1;
            break;
    }
    return result;
}
