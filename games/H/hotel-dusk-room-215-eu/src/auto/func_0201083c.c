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
void *func_02004f84(s32);
void func_02004ff4(void *);
s32 func_02008a88(void *, char *, s32, s32, s32, s32, s32, u8);
s32 func_02009198(void *, s32);
void *func_020091fc(void *, s32);
s32 func_020098e8(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a0f4(void *, s32, s32);
void func_02010cf8(Obj *);
void func_0204e3f4(void *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
void func_020858c4(void *, Texture *, void *);
s32 func_02098d00(void *);
void func_0209c8c0(void *);
s32 func_0209c998(void *);
s32 func_0209ca84(void *);
void func_0209cc74(void *);
void func_020d23c0(char *, const char *, ...);
extern const char data_020ed5b4[];
extern u8 data_02100cf8[];
extern u8 data_02100d3a[];
extern u8 data_02100ddc[];
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];
extern u8 data_021041e4[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];

s32 func_0201083c(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            char path[0x40];
            s32 archive;
            s32 id;
            s32 offset;
            s32 size;

            archive = (int) data_021041e4;
            func_020d23c0(path, data_020ed5b4, self->name);
            id            = func_01ff9930((void *) archive, path);
            offset        = func_01ff99ac((void *) archive, id);
            size          = func_01ff99f0((void *) archive, id);
            self->request = func_02008a88(data_02100cf8, func_01ff9a30((void *) archive), 0, 1, offset, size, 0, 0);
            self->state   = 1;
            break;
        }
        case 1:
            if (func_02009198(data_02100cf8, self->request) == 5) {
                self->file  = func_020091fc(data_02100cf8, self->request);
                self->state = 2;
                if (func_02098d00(data_02107b98) != 0) {
                    func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 10, 0);
                }
            }
            break;
        case 2:
            func_020858c4(data_02101a58, &self->texture, self->file);
            self->width  = self->texture.header->width;
            self->height = self->texture.header->height;
            self->mask   = func_02004f84(self->width * self->height);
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
                func_02004ff4(self->file);
                self->file = NULL;
                func_02010cf8(self);
            }
            break;
        }
        case 4:
            func_0209c8c0(data_02100ddc);
            self->state = 5;
            break;
        case 5: {
            s32 ready = 1;

            if (func_02098d00(data_02107b98) != 0 && func_02082d64(data_0210f110, 0) == 0) {
                ready = 0;
            }
            if (func_020098e8(data_02100d3a) != 0) {
                self->unk_38 = 1;
                self->state  = 7;
            }
            if (func_0209c998(data_02100ddc) != 0 && ready != 0) {
                self->state = 6;
            }
            break;
        }
        case 6:
            if (func_020098e8(data_02100d3a) != 0 || self->unk_38 != 0) {
                self->state = 7;
            }
            break;
        case 7:
            if (func_0209ca84(data_02100ddc) != 0) {
                s16 y = func_020099b4(data_02100d3a);
                s16 x = func_020099f4(data_02100d3a);
                x     = 0xFF - x;
                if (x >= 0 && x < self->width && y >= 0 && y < self->height && self->mask[y * self->width + x] != 0) {
                    func_0200a0f4(data_02101140, 0, 8);
                    func_02082b04(data_0210f110, 0, 1, 3, 16.0f, 0x14, 0);
                    func_0209cc74(data_02100ddc);
                    self->state = 8;
                }
            }
            break;
        case 8:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->state = 9;
                if (func_02098d00(data_02107b98) != 0) {
                    func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 10, 0);
                }
            }
            break;
        case 9: {
            s32 ready = 1;

            if (func_02098d00(data_02107b98) != 0 && func_02082d64(data_0210f110, 0) == 0) {
                ready = 0;
            }
            if (ready != 0) {
                ret = 2;
            }
            break;
        }
    }
    func_0204e3f4(data_02102d5c);
    return ret;
}
