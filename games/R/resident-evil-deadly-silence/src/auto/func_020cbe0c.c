/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 image;
    u8 unk_01;
    u8 palette;
    u8 mode;
    u16 angle;
    u16 x;
    u16 y;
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
typedef struct {
    u8 pad0[2];
    u8 pressed;
    u8 unk_03;
    u16 x;
    u16 y;
    u16 down;
} Touch;
extern Touch data_0213ae4c;
s32 func_020cbd18(s32 a, s32 b, s32 range);
void func_020cbd34(s32 column, s32 value, s32 flag);
void func_020b82fc(s32 arg0);
extern const u8 *const data_02125e14[];
void func_020cbe0c(void) {
    const u8 *line;
    u32 column;
    u8 x;
    u32 i;
    if (data_0213b890.screen.work->falling != 0) {
        line   = data_02125e14[data_0213b890.screen.work->level] + 1;
        column = 0;
        while (*line != 0) {
            if (func_020cbd18(data_0213b890.screen.work->x, *line, 8) == 1) {
                if (line[-1] != 0 && line[-1] >= data_0213ae4c.x) {
                    column--;
                    data_0213b890.screen.work->falling = 0;
                    x                                  = line[-1];
                }
                if (line[1] != 0 && line[1] <= data_0213ae4c.x) {
                    data_0213b890.screen.work->falling = 0;
                    x                                  = line[0];
                }
                i = data_0213b890.screen.work->columns[column].count;
                while (i != 0) {
                    i--;
                    if (func_020cbd18(data_0213b890.screen.work->columns[column].cells[i].value,
                                      data_0213b890.screen.work->y - 3, 8) == 1) {
                        data_0213b890.screen.work->falling = 1;
                    }
                }
                i = data_0213b890.screen.work->columns[column + 1].count;
                while (i != 0) {
                    i--;
                    if (func_020cbd18(data_0213b890.screen.work->columns[column + 1].cells[i].value,
                                      data_0213b890.screen.work->y - 3, 8) == 1) {
                        data_0213b890.screen.work->falling = 1;
                    }
                }
                if (data_0213b890.screen.work->falling == 0) {
                    func_020cbd34(column, data_0213b890.screen.work->y - 3, 1);
                    func_020cbd34(column + 1, data_0213b890.screen.work->y - 3, 2);
                    data_0213b890.screen.work->bars[data_0213b890.screen.work->barCount].x = x + 3;
                    data_0213b890.screen.work->bars[data_0213b890.screen.work->barCount].y = data_0213b890.screen.work->y - 3;
                    if (column & 1) {
                        if (data_0213b890.screen.work->level < 2) {
                            data_0213b890.screen.work->bars[data_0213b890.screen.work->barCount].image = 2;
                        } else {
                            data_0213b890.screen.work->bars[data_0213b890.screen.work->barCount].image = 1;
                            ((Room *) ((Sprite *) data_0213b890.screen.work + data_0213b890.screen.work->barCount))
                                ->bars[0]
                                .x -= 2;
                        }
                    } else {
                        data_0213b890.screen.work->bars[data_0213b890.screen.work->barCount].image = 0;
                    }
                    data_0213b890.screen.work->barCount++;
                    func_020b82fc(0xB9);
                }
                break;
            }
            line++;
            column++;
        }
        if (*line == 0) {
            data_0213b890.screen.work->falling = 0;
        }
    }
}
