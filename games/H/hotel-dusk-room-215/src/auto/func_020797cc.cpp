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
void func_02098800(void *);
void *func_02004ef0(s32);
void func_0207880c(Map *);
void func_02078e38(Map *, s32);
void func_020cde70(void *, s32, s32);
void func_01ff9878(Archive *);
s32 func_01ff9880(Archive *, char *, char *);
s32 func_020986dc(void *, s32);
void func_020d0218(char *, char *, ...);
void *func_02008750(void *, char *, Archive *);
s32 func_02098910(void *, s32);
void *func_02004eb0(s32);
void func_0207a458(Map *, u8 *, s32, u8 *, u8);
void func_02004f30(void *);
s32 func_02098984(void *, s32);
void func_020c38c0(s32, void *, s32);
s32 func_01ff98f8(Archive *);
void func_01ff987c(Archive *);
void func_0207919c(Map *);
void func_0207a350(Map *);
extern Cell data_020e195c[];
extern char *data_020f88ec[];
extern char data_020f8ba0[];
extern char data_020f8bb0[];
extern s32 data_020fd818;
extern s32 data_0211018c;
extern Save data_0211148c;

s32 func_020797cc(Map *self) {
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
            func_02098800(&data_0211018c);
            self->unk_15      = 0;
            self->unk_16      = 0;
            self->state       = 0;
            self->unk_1E      = 2;
            self->unk_1C      = -1;
            self->unk_5B3     = 0;
            self->layers      = (u8 *) func_02004ef0(0x18000);
            self->upperLayers = self->layers + 0xC000;
            self->page        = 0;
            self->step++;
            break;
        case 1:
            func_0207880c(self);
            self->step++;
            break;
        case 2:
            func_02078e38(self, self->page);
            self->step++;
            break;
        case 3:
            self->count = 0;
            func_020cde70(self->pages, 0, sizeof(self->pages));
            func_020cde70(self->ids, 0xFF, sizeof(self->ids));
            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020f88ec[1], data_020f88ec[0]);
            for (n = 0; n < 0x10; n++) {
                if (func_020986dc(&data_0211018c, (u16) n) != 0) {
                    func_020d0218(name, data_020f88ec[3], n + 1);
                    self->pages[self->count] = func_02008750(&data_020fd818, name, &archive);
                    self->ids[self->count]   = n;
                    self->count++;
                }
            }
            x      = 0;
            canvas = 0;
            func_020cde70(self->pageOf, 0, sizeof(self->pageOf));
            found  = 0;
            height = 0xFF;
            for (i = 0; i < 0x20; i++) {
                if (func_02098910(&data_0211018c, i) != 0) {
                    func_020d0218(name, data_020f88ec[2], i + 1);
                    tile = (Tile *) func_02008750(&data_020fd818, name, &archive);
                    if (tile != 0) {
                        if (height == 0xFF) {
                            height = tile->height;
                        }
                        if (canvas == 0 || tile->width + x > 0x100 || height != tile->height) {
                            self->pages[self->count] = func_02004eb0(0x1800);
                            canvas                   = (u8 *) self->pages[self->count];
                            func_020cde70(canvas, 0, 0x1800);
                            self->ids[self->count] = i + 0x10;
                            self->pageOf[i]        = self->ids[self->count];
                            x                      = 0;
                            height                 = 0xFF;
                            self->count++;
                        } else {
                            self->pageOf[i] = self->ids[self->count - 1];
                        }
                        func_0207a458(self, tile->pixels, tile->width, canvas, x);
                        x += tile->width;
                        func_02004f30(tile);
                        if (found == 0 && func_02098984(&data_0211018c, i) == 0) {
                            self->page = self->count + 2;
                            found      = 1;
                        }
                    }
                }
            }
            flags = data_0211148c.unk_D8;
            if (flags != 0) {
                self->pages[self->count] = func_02008750(&data_020fd818, data_020f8ba0, &archive);
                base                     = (u8 *) self->pages[self->count];
                self->ids[self->count]   = -1;
                self->count++;
                for (j = 0; j < 5; j++) {
                    if (flags & (1 << j)) {
                        if (j != 0) {
                            func_020d0218(name2, data_020f8bb0, j + 1);
                            self->pages[self->count] = func_02008750(&data_020fd818, name2, &archive);
                            self->ids[self->count]   = -1;
                            self->count++;
                        }
                    } else {
                        dst = base + (data_020e195c[j].column * 8 + data_020e195c[j].row * 0x100);
                        for (k = 0; k < 5; k++) {
                            func_020c38c0(0, dst, 0x28);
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
            func_02078e38(self, self->page);
            self->unk_56A = 0x3C;
            self->step++;
            func_01ff987c(&archive);
            break;
        case 5:
            func_0207919c(self);
            self->unk_5B4 = 0xFFFF;
            func_0207a350(self);
            self->step = 0;
            func_01ff987c(&archive);
            return 1;
    }
    return 0;
}
}
