#include "m2c.h"

typedef struct {
    s8 unk_00[0x14];
    u16 width;
    u16 height;
} TexHeader;

typedef struct {
    s32 unk_00;
    TexHeader *header;
    u8 *pixels;
    s32 unk_0C[2];
} Texture;

typedef struct {
    s8 unk_00[6];
    s16 state;
    s16 request;
    s16 row;
    s16 unk_0C;
    char name[0x26];
    s16 width;
    s16 height;
    s16 unk_38;
    u8 *mask;
    Texture texture;
    void *file;
} Obj;

s32 func_01ff9930(void *, char *);
s32 func_01ff99ac(void *, s32);
s32 func_01ff99f0(void *, s32);
char *func_01ff9a30(void *);
void *func_02004ec8(s32);
void func_02004f38(void *);
s32 func_020089cc(void *, char *, s32, s32, s32, s32, s32, u8);
s32 func_020090dc(void *, s32);
void *func_02009140(void *, s32);
s32 func_0200982c(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_0200a038(void *, s32, s32);
void func_02010c18(Obj *);
void func_0204e088(void *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
void func_02084dd0(void *, Texture *, void *);
s32 func_02098c64(void *);
void func_0209c828(void *);
s32 func_0209c900(void *);
s32 func_0209c9ec(void *);
void func_0209cbdc(void *);
void func_020d066c(char *, const char *, ...);
extern const char data_020ebf20[];
extern u8 data_020fdc58[];
extern u8 data_020fdc9a[];
extern u8 data_020fdd3c[];
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern u8 data_020ffcc0[];
extern u8 data_02101148[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];

s32 func_0201075c(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            char path[0x40];
            s32 archive;
            s32 id;
            s32 offset;
            s32 size;

            archive = (int) data_02101148;
            func_020d066c(path, data_020ebf20, self->name);
            id            = func_01ff9930((void *) archive, path);
            offset        = func_01ff99ac((void *) archive, id);
            size          = func_01ff99f0((void *) archive, id);
            self->request = func_020089cc(data_020fdc58, func_01ff9a30((void *) archive), 0, 1, offset, size, 0, 0);
            self->state   = 1;
            break;
        }
        case 1:
            if (func_020090dc(data_020fdc58, self->request) == 5) {
                self->file  = func_02009140(data_020fdc58, self->request);
                self->state = 2;
                if (func_02098c64(data_02104afc) != 0) {
                    func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 10, 0);
                }
            }
            break;
        case 2:
            func_02084dd0(data_020fe9bc, &self->texture, self->file);
            self->width  = self->texture.header->width;
            self->height = self->texture.header->height;
            self->mask   = func_02004ec8(self->width * self->height);
            self->row    = 0;
            self->state  = 3;
            break;
        case 3: {
            u8 *src = self->texture.pixels + self->row * self->width;
            u8 *dst = self->mask + self->row * self->width;
            s32 i;
            s32 j;

            for (i = 0; i < 16; i++) {
                for (j = 0; j < self->width; j++) {
                    if (*src != 0) {
                        *dst = 0xFF;
                    }
                    src++;
                    dst++;
                }
                self->row++;
            }
            if (self->row >= self->height - 1) {
                self->state = 4;
                func_02004f38(self->file);
                self->file = NULL;
                func_02010c18(self);
            }
            break;
        }
        case 4:
            func_0209c828(data_020fdd3c);
            self->state = 5;
            break;
        case 5: {
            s32 ready = 1;

            if (func_02098c64(data_02104afc) != 0 && func_02082270(data_0210c074, 0) == 0) {
                ready = 0;
            }
            if (func_0200982c(data_020fdc9a) != 0) {
                self->unk_38 = 1;
                self->state  = 7;
            }
            if (func_0209c900(data_020fdd3c) != 0 && ready != 0) {
                self->state = 6;
            }
            break;
        }
        case 6:
            if (func_0200982c(data_020fdc9a) != 0 || self->unk_38 != 0) {
                self->state = 7;
            }
            break;
        case 7:
            if (func_0209c9ec(data_020fdd3c) != 0) {
                s16 y = func_020098f8(data_020fdc9a);
                s16 x = func_02009938(data_020fdc9a);
                x     = 0xFF - x;
                if (x >= 0 && x < self->width && y >= 0 && y < self->height && self->mask[y * self->width + x] != 0) {
                    func_0200a038(data_020fe0a0, 0, 8);
                    func_02082010(data_0210c074, 0, 1, 3, 16.0f, 0x14, 0);
                    func_0209cbdc(data_020fdd3c);
                    self->state = 8;
                }
            }
            break;
        case 8:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->state = 9;
                if (func_02098c64(data_02104afc) != 0) {
                    func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 10, 0);
                }
            }
            break;
        case 9: {
            s32 ready = 1;

            if (func_02098c64(data_02104afc) != 0 && func_02082270(data_0210c074, 0) == 0) {
                ready = 0;
            }
            if (ready != 0) {
                ret = 2;
            }
            break;
        }
    }
    func_0204e088(data_020ffcc0);
    return ret;
}
