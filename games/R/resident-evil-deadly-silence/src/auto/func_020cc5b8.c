/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 image;
    u8 unk_01;
    u8 palette;
    u8 mode;
    u16 angle;
    s16 x;
    s16 y;
    u8 unk_0a[2];
} Sprite;

void func_020062ac(s32 layer, Sprite *sprite);
typedef struct {
    u8 value;
    u8 flag;
} Cell;

typedef struct {
    Cell cells[16];
    u8 total;
    u8 count;
} Column;

typedef struct {
    Sprite numbers[9];
    Sprite labels[16];
    Sprite marks[4][16];
    Sprite bars[3];
    s16 x;
    s16 y;
    u8 pad454[12];
    Column columns[8];
    u8 level;
    u8 pad571;
    u8 falling;
    u8 barCount;
    u8 sums[4];
    u8 shown[4];
    u8 targets[8];
    u8 light;
    u8 pad585[3];
    u8 cursorA[0x18];
    u8 cursorB[0x18];
} Room;
typedef void (*Callback)(void);

typedef struct {
    u8 pad0;
    u8 page;
    u8 slot;
    u8 blink;
    u8 step;
    u8 sub;
    u8 phase;
    u8 wait;
    u8 group;
    u8 index;
    u16 timer;
    s32 value;
    s32 choice;
    u8 unk_14[0x10];
    Callback update;
    Callback draw;
    Callback leave;
    Room *work;
} Screen;

typedef struct {
    u8 pad0;
    u8 state;
    u8 unk_02[3];
    u8 solved;
    u8 ready;
    u8 unk_07[0xF];
    u8 kind;
    u8 previousKind;
    u8 subKind;
    u8 previousSubKind;
    u8 unk_1a[2];
    Screen screen;
    Screen overlay;
    u8 pad84[0x178];
    s32 position[3];
    s32 up[3];
    s32 pad214[0x16];
    s16 angle;
    s16 s26E;
    s32 s270;
    s32 speed;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
s32 func_020cc5b8(void) {
    u32 i;
    u32 column;
    u32 n;
    u8 value;
    for (i = 0; i < 8; i++) {
        column = i;
        n      = data_0213b890.screen.work->columns[column].count;
        while (n != 0) {
            value = data_0213b890.screen.work->columns[column].cells[n - 1].value;
            if (data_0213b890.screen.work->columns[column].cells[n - 1].flag & 1) {
                column++;
            } else {
                column--;
            }
            n = data_0213b890.screen.work->columns[column].count;
            while (n != 0) {
                n--;
                if (value == data_0213b890.screen.work->columns[column].cells[n].value) {
                    break;
                }
            }
        }
        data_0213b890.screen.work->columns[column].total = *(u8 *) (i + (u32) data_0213b890.screen.work->targets);
    }
    for (i = 0; i < 4; i++) {
        if (data_0213b890.screen.work->shown[i] != 9 || data_0213b890.screen.work->sums[i] != 9) {
            return 0;
        }
    }
    return 1;
}
