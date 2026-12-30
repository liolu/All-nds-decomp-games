#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    u8 step;
    u8 unk_07[5];
    u8 *layers;
    u8 *upperLayers;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    s16 page;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
    Sprite sprites[7];
    Sprite left[3];
    Sprite right[3];
    u8 unk_568;
    u8 unk_569;
    s16 unk_56A;
    void *files[13];
    void *palettes[4];
    s16 unk_5B0;
    u8 unk_5B2;
    u8 unk_5B3;
    u16 unk_5B4;
    void *pages[16];
    s8 ids[16];
    s16 count;
    s8 pageOf[0x20];
} Map;

typedef struct {
    u8 unk_00[4];
    u8 width;
    u8 height;
    u8 unk_06[10];
    u8 pixels[1];
} Tile;

typedef struct {
    u8 unk_00[0xD8];
    u16 unk_D8;
} Save;

typedef struct {
    s16 row;
    s16 column;
} Cell;

extern "C" {
void func_0209a344(void *);
void *func_02004f84(s32);
void func_02079ee4(Map *);
void func_0207a510(Map *, s32);
void func_020d0018(void *, s32, s32);
void func_01ff9878(Archive *);
s32 func_01ff9880(Archive *, char *, char *);
s32 func_0209a1f8(void *, s32);
void func_020d23c0(char *, char *, ...);
void *func_020087e4(void *, char *, Archive *);
s32 func_0209a454(void *, s32);
void *func_02004f44(s32);
void func_0207bb30(Map *, u8 *, s32, u8 *, u8);
void func_02004fc4(void *);
s32 func_0209a4c8(void *, s32);
void func_020c5a68(s32, void *, s32);
s32 func_01ff98f8(Archive *);
void func_01ff987c(Archive *);
void func_0207a874(Map *);
void func_0207ba28(Map *);
extern Cell data_020e44f8[];
extern char *data_020fb22c[];
extern char data_020fb4e0[];
extern char data_020fb4f0[];
extern s32 data_02100cf8;
extern s32 data_02113694;
extern Save data_02114994;

s32 func_0207aea4(Map *self) {
    switch (self->step) {
        Archive archive;
        char name[0x20];
        char name2[0x10];
        s32 found;
        s32 x;
        u8 *base;
        u16 flags;
        u8 *canvas;
        int height;
        s16 j;
        s32 i;
        int n;
        u8 *dst;
        Tile *tile;
        s16 k;

        case 0:
            func_0209a344(&data_02113694);
            self->unk_15      = 0;
            self->unk_16      = 0;
            self->state       = 0;
            self->unk_1E      = 2;
            self->unk_1C      = -1;
            self->unk_5B3     = 0;
            self->layers      = (u8 *) func_02004f84(0x18000);
            self->upperLayers = self->layers + 0xC000;
            self->page        = 0;
            self->step++;
            break;
        case 1:
            func_02079ee4(self);
            self->step++;
            break;
        case 2:
            func_0207a510(self, self->page);
            self->step++;
            break;
        case 3:
            self->count = 0;
            func_020d0018(self->pages, 0, sizeof(self->pages));
            func_020d0018(self->ids, 0xFF, sizeof(self->ids));
            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020fb22c[1], data_020fb22c[0]);
            for (n = 0; n < 0x10; n++) {
                if (func_0209a1f8(&data_02113694, (u16) n) != 0) {
                    func_020d23c0(name, data_020fb22c[3], n + 1);
                    self->pages[self->count] = func_020087e4(&data_02100cf8, name, &archive);
                    self->ids[self->count]   = n;
                    self->count++;
                }
            }
            x      = 0;
            canvas = 0;
            func_020d0018(self->pageOf, 0, sizeof(self->pageOf));
            found  = 0;
            height = 0xFF;
            for (i = 0; i < 0x20; i++) {
                if (func_0209a454(&data_02113694, i) != 0) {
                    func_020d23c0(name, data_020fb22c[2], i + 1);
                    tile = (Tile *) func_020087e4(&data_02100cf8, name, &archive);
                    if (tile != 0) {
                        if (height == 0xFF) {
                            height = tile->height;
                        }
                        if (canvas == 0 || tile->width + x > 0x100 || height != tile->height) {
                            self->pages[self->count] = func_02004f44(0x1800);
                            canvas                   = (u8 *) self->pages[self->count];
                            func_020d0018(canvas, 0, 0x1800);
                            self->ids[self->count] = i + 0x10;
                            self->pageOf[i]        = self->ids[self->count];
                            x                      = 0;
                            height                 = 0xFF;
                            self->count++;
                        } else {
                            self->pageOf[i] = self->ids[self->count - 1];
                        }
                        func_0207bb30(self, tile->pixels, tile->width, canvas, x);
                        x += tile->width;
                        func_02004fc4(tile);
                        if (found == 0 && func_0209a4c8(&data_02113694, i) == 0) {
                            self->page = self->count + 2;
                            found      = 1;
                        }
                    }
                }
            }
            flags = data_02114994.unk_D8;
            if (flags != 0) {
                self->pages[self->count] = func_020087e4(&data_02100cf8, data_020fb4e0, &archive);
                base                     = (u8 *) self->pages[self->count];
                self->ids[self->count]   = -1;
                self->count++;
                for (j = 0; j < 5; j++) {
                    if (flags & (1 << j)) {
                        if (j != 0) {
                            func_020d23c0(name2, data_020fb4f0, j + 1);
                            self->pages[self->count] = func_020087e4(&data_02100cf8, name2, &archive);
                            self->ids[self->count]   = -1;
                            self->count++;
                        }
                    } else {
                        dst = base + (data_020e44f8[j].column * 8 + data_020e44f8[j].row * 0x100);
                        for (k = 0; k < 5; k++) {
                            func_020c5a68(0, dst, 0x28);
                            dst += 0x100;
                        }
                    }
                }
            }
            func_01ff98f8(&archive);
            if (found != 0) {
                self->step++;
            } else {
                self->step += 2;
            }
            func_01ff987c(&archive);
            break;
        case 4:
            func_0207a510(self, self->page);
            self->unk_56A = 0x3C;
            self->step++;
            func_01ff987c(&archive);
            break;
        case 5:
            func_0207a874(self);
            self->unk_5B4 = 0xFFFF;
            func_0207ba28(self);
            self->step = 0;
            func_01ff987c(&archive);
            return 1;
    }
    return 0;
}
}
