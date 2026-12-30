#include "m2c.h"

typedef struct {
    s32 unk_00[0x44];
} Archive;

typedef struct {
    u8 unk_00[0x182];
    u8 loaded;
} Self;

typedef struct {
    s32 unk_00[6];
    s32 names[7];
} Tables;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
void func_01ff9880();
void func_01ff98f8(Archive *);
void func_02083cbc();
void func_0208421c(void *, s32, s16, s32, s32);
typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    u8 unk_00[0x18];
    Rect rects[2];
} Statics;

typedef struct {
    u8 unk_00[0x12];
    s16 height;
} Image;

Image *func_02084fcc(void *, s32, s32);
void func_020d066c(char *, const char *, const char *);
extern const char *data_020eb9e8[];
extern const char *data_020eb9f8[];
extern const char data_020ebaec[];
extern const char data_020ebaf0[];
extern const char data_020ebaf4[];
extern const char data_020ebaf8[];
extern const char data_020ebafc[];
extern u8 data_020e0000[];
extern u8 data_020dfff4[];
extern Statics data_021f4c40;
extern u8 data_020e002c[];
extern u8 data_020e000c[];
extern Tables data_020eb9e0;
extern s32 data_020fdb1c;
extern u8 data_020fe9bc[];

void func_0200d860(Self *self) {
    Archive archive;
    char names[4][0x20];
    s32 i;

    func_01ff9878(&archive);
    func_01ff9880(&archive, data_020e000c, data_020e002c);
    func_02083cbc(data_020fe9bc, 7, 0, data_020eb9e0.names[0], 0, &archive);
    func_0208421c(data_020fe9bc, 7, 0, -1, -1);
    switch (data_020fdb1c) {
        case 6:
            for (i = 0; i < 4; i++) {
                func_020d066c(names[i], data_020eb9e8[i], data_020ebaec);
            }
            break;
        case 2:
            for (i = 0; i < 4; i++) {
                func_020d066c(names[i], data_020eb9e8[i], data_020ebaf0);
            }
            break;
        case 3:
            for (i = 0; i < 4; i++) {
                func_020d066c(names[i], data_020eb9e8[i], data_020ebaf4);
            }
            break;
        case 4:
            for (i = 0; i < 4; i++) {
                func_020d066c(names[i], data_020eb9e8[i], data_020ebaf8);
            }
            break;
        case 5:
            for (i = 0; i < 4; i++) {
                func_020d066c(names[i], data_020eb9e8[i], data_020ebafc);
            }
            break;
    }
    for (i = 0; i < 4; i++) {
        data_020eb9f8[i + 2] = names[i];
    }
    for (i = 1; i <= 6; i++) {
        func_02083cbc(data_020fe9bc, 6, (s16) i, data_020eb9f8[i], 0, &archive);
        func_0208421c(data_020fe9bc, 6, i, -1, -1);
    }
    {
        s16 height = func_02084fcc(data_020fe9bc, 6, 2)->height;

        data_021f4c40.rects[0].top    = (0xC0 - height) / 2;
        data_021f4c40.rects[0].bottom = height + (0xC0 - height) / 2;
    }
    {
        s16 height = func_02084fcc(data_020fe9bc, 6, 4)->height;

        data_021f4c40.rects[1].top    = (0xC0 - height) / 2;
        data_021f4c40.rects[1].bottom = height + (0xC0 - height) / 2;
    }
    func_02083cbc(data_020fe9bc, 6, 8, data_020e0000, 0, &archive);
    func_0208421c(data_020fe9bc, 6, 8, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 9, data_020dfff4, 0, &archive);
    func_0208421c(data_020fe9bc, 6, 9, -1, -1);
    func_01ff98f8(&archive);
    self->loaded = 1;
    func_01ff987c(&archive);
}
