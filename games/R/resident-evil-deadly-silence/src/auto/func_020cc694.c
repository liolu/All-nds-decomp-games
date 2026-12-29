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
typedef struct {
    u8 pad0[0x16];
    u16 size;
    u8 dirty;
    u8 unk_19[3];
    void *map;
} Layer;
extern u8 data_0213f2e8[];
extern Layer data_027e01ac;
void func_02106070(u16 value, void *dst, u32 size);
static inline void Clear16(void *dst, u32 size) {
    volatile u16 zero = 0;
    func_02106070(zero, dst, size);
}
void func_020cc694(void) {
    u32 i;
    u32 j;
    u32 n;
    if (data_0213b890.screen.timer-- == 0) {
        data_0213b890.screen.work->barCount = 0;
        data_0213b890.screen.work->light    = 0;
        for (i = 0; i < 3; i++) {
            data_0213b890.screen.work->bars[i].image = 0xFF;
        }
        for (i = 0; i < 8; i++) {
            n = data_0213b890.screen.work->columns[i].count;
            while (n != 0) {
                if (data_0213b890.screen.work->columns[i].cells[n - 1].flag & 0x80) {
                    for (j = n - 1; j != data_0213b890.screen.work->columns[i].count; j++) {
                        data_0213b890.screen.work->columns[i].cells[j].flag =
                            data_0213b890.screen.work->columns[i].cells[j + 1].flag;
                        data_0213b890.screen.work->columns[i].cells[j].value =
                            data_0213b890.screen.work->columns[i].cells[j + 1].value;
                    }
                    data_0213b890.screen.work->columns[i].count--;
                }
                n--;
            }
        }
        data_0213b890.screen.sub = 0;
        Clear16(data_0213f2e8, 0x800);
        data_027e01ac.map   = data_0213f2e8;
        data_027e01ac.size  = 0x600;
        data_027e01ac.dirty = 1;
    }
}
