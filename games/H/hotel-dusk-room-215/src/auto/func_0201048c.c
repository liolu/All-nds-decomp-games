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
void *func_02004ef0(s32);
void func_02004f60(void *);
s32 func_020089f4(void *, char *, s32, s32, s32, s32, s32, u8);
s32 func_02009104(void *, s32);
void *func_02009168(void *, s32);
s32 func_02009854(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
void func_02010948(Obj *);
void func_0204d78c(void *);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
void func_020840b0(void *, Texture *, void *);
s32 func_02097350(void *);
void func_0209ad7c(void *);
s32 func_0209ae54(void *);
s32 func_0209af40(void *);
void func_0209b130(void *);
void func_020d0218(char *, const char *, ...);
extern const char data_020ea804[];
extern u8 data_020fd818[];
extern u8 data_020fd85a[];
extern u8 data_020fd8fc[];
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_020ff87c[];
extern u8 data_02100d04[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];

s32 func_0201048c(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            char path[0x40];
            s32 archive;
            s32 id;
            s32 offset;
            s32 size;

            archive = (int) data_02100d04;
            func_020d0218(path, data_020ea804, self->name);
            id            = func_01ff9930((void *) archive, path);
            offset        = func_01ff99ac((void *) archive, id);
            size          = func_01ff99f0((void *) archive, id);
            self->request = func_020089f4(data_020fd818, func_01ff9a30((void *) archive), 0, 1, offset, size, 0, 0);
            self->state   = 1;
            break;
        }
        case 1:
            if (func_02009104(data_020fd818, self->request) == 5) {
                self->file  = func_02009168(data_020fd818, self->request);
                self->state = 2;
                if (func_02097350(data_021046b8) != 0) {
                    func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 10, 0);
                }
            }
            break;
        case 2:
            func_020840b0(data_020fe578, &self->texture, self->file);
            self->width  = self->texture.header->width;
            self->height = self->texture.header->height;
            self->mask   = func_02004ef0(self->width * self->height);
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
                func_02004f60(self->file);
                self->file = NULL;
                func_02010948(self);
            }
            break;
        }
        case 4:
            func_0209ad7c(data_020fd8fc);
            self->state = 5;
            break;
        case 5: {
            s32 ready = 1;

            if (func_02097350(data_021046b8) != 0 && func_02081550(data_0210bc08, 0) == 0) {
                ready = 0;
            }
            if (func_02009854(data_020fd85a) != 0) {
                self->unk_38 = 1;
                self->state  = 7;
            }
            if (func_0209ae54(data_020fd8fc) != 0 && ready != 0) {
                self->state = 6;
            }
            break;
        }
        case 6:
            if (func_02009854(data_020fd85a) != 0 || self->unk_38 != 0) {
                self->state = 7;
            }
            break;
        case 7:
            if (func_0209af40(data_020fd8fc) != 0) {
                s16 y = func_02009920(data_020fd85a);
                s16 x = func_02009960(data_020fd85a);
                x     = 0xFF - x;
                if (x >= 0 && x < self->width && y >= 0 && y < self->height && self->mask[y * self->width + x] != 0) {
                    func_0200a060(data_020fdc60, 0, 8);
                    func_020812f0(data_0210bc08, 0, 1, 3, 16.0f, 0x14, 0);
                    func_0209b130(data_020fd8fc);
                    self->state = 8;
                }
            }
            break;
        case 8:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->state = 9;
                if (func_02097350(data_021046b8) != 0) {
                    func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 10, 0);
                }
            }
            break;
        case 9: {
            s32 ready = 1;

            if (func_02097350(data_021046b8) != 0 && func_02081550(data_0210bc08, 0) == 0) {
                ready = 0;
            }
            if (ready != 0) {
                ret = 2;
            }
            break;
        }
    }
    func_0204d78c(data_020ff87c);
    return ret;
}
