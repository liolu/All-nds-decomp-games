#include "m2c.h"

typedef struct {
    s32 unk_00[0x44];
} Archive;

typedef struct {
    u8 unk_00[0x182];
    u8 loaded;
} Self;

typedef struct {
    s32 unk_00[9];
    s32 names[7];
} Tables;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
void func_01ff9880();
void func_01ff98f8(Archive *);
void func_020847b0();
void func_02084d10(void *, s32, s16, s32, s32);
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

Image *func_02085ac0(void *, s32, s32);
void func_020d23c0(char *, const char *, const char *);
extern const char *data_020ecf80[];
extern const char *data_020ecf90[];
extern const char data_020ed0a4[];
extern const char data_020ed0a8[];
extern const char data_020ed0ac[];
extern const char data_020ed0b0[];
extern const char data_020ed0b4[];
extern u8 data_020e1d20[];
extern Statics data_021f7ce0;
extern u8 data_020e1d4c[];
extern u8 data_020e1d2c[];
extern Tables data_020ecf6c;
extern s32 data_02100bbc;
extern u8 data_02101a58[];

void func_0200da10(Self *self) {
    Archive archive;
    char names[4][0x20];
    s32 i;

    func_01ff9878(&archive);
    func_01ff9880(&archive, data_020e1d2c, data_020e1d4c);
    func_020847b0(data_02101a58, 7, 0, data_020ecf6c.names[0], 0, &archive);
    func_02084d10(data_02101a58, 7, 0, -1, -1);
    switch (data_02100bbc) {
        case 6:
            for (i = 0; i < 4; i++) {
                func_020d23c0(names[i], data_020ecf80[i], data_020ed0a4);
            }
            break;
        case 2:
            for (i = 0; i < 4; i++) {
                func_020d23c0(names[i], data_020ecf80[i], data_020ed0a8);
            }
            break;
        case 3:
            for (i = 0; i < 4; i++) {
                func_020d23c0(names[i], data_020ecf80[i], data_020ed0ac);
            }
            break;
        case 4:
            for (i = 0; i < 4; i++) {
                func_020d23c0(names[i], data_020ecf80[i], data_020ed0b0);
            }
            break;
        case 5:
            for (i = 0; i < 4; i++) {
                func_020d23c0(names[i], data_020ecf80[i], data_020ed0b4);
            }
            break;
    }
    for (i = 0; i < 4; i++) {
        data_020ecf90[i + 2] = names[i];
    }
    for (i = 1; i <= 6; i++) {
        func_020847b0(data_02101a58, 6, (s16) i, data_020ecf90[i], 0, &archive);
        func_02084d10(data_02101a58, 6, i, -1, -1);
    }
    {
        s16 height = func_02085ac0(data_02101a58, 6, 2)->height;

        data_021f7ce0.rects[0].top    = (0xC0 - height) / 2;
        data_021f7ce0.rects[0].bottom = height + (0xC0 - height) / 2;
    }
    {
        s16 height = func_02085ac0(data_02101a58, 6, 4)->height;

        data_021f7ce0.rects[1].top    = (0xC0 - height) / 2;
        data_021f7ce0.rects[1].bottom = height + (0xC0 - height) / 2;
    }
    func_020847b0(data_02101a58, 6, 8, data_020e1d20, 0, &archive);
    func_02084d10(data_02101a58, 6, 8, -1, -1);
    func_01ff98f8(&archive);
    self->loaded = 1;
    func_01ff987c(&archive);
}
