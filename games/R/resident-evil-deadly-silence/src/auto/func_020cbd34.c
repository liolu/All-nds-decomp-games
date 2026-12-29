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
    u32 value;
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
void func_020cbd34(s32 column, u32 value, s32 flag) {
    u32 i = data_0213b890.screen.work->columns[column].count;
    while (i != 0) {
        if (data_0213b890.screen.work->columns[column].cells[i - 1].value < value) {
            ((Room *) (i * 2 + ((u32) data_0213b890.screen.work + column * 0x22)))->columns[0].cells[0].value = value;
            ((Room *) (i * 2 + ((u32) data_0213b890.screen.work + column * 0x22)))->columns[0].cells[0].flag  = flag | 0x80;
            break;
        }
        data_0213b890.screen.work->columns[column].cells[i].value =
            data_0213b890.screen.work->columns[column].cells[i - 1].value;
        data_0213b890.screen.work->columns[column].cells[i].flag =
            data_0213b890.screen.work->columns[column].cells[i - 1].flag;
        i--;
    }
    if (i == 0) {
        data_0213b890.screen.work->columns[column].cells[i].value = value;
        data_0213b890.screen.work->columns[column].cells[i].flag  = flag | 0x80;
    }
    ((Room *) ((Column *) data_0213b890.screen.work + column))->columns[0].count++;
}
