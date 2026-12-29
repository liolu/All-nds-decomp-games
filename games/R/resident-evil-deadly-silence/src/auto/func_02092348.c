/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 f0;
    u8 flags;
    u8 f2;
    u8 color;
    u8 depth;
    u8 f5;
    u16 code;
    u16 param;
    u8 left;
    u8 fB;
    u16 width;
    u16 x;
    u8 *buffer;
    u8 stackKind[4];
    void *stack[4];
} Text;

typedef struct {
    u8 f0;
    u8 state;
    u8 waiting;
    u8 f3;
    u8 done;
    u8 step;
    u8 blink;
    u8 f7;
    u16 options;
    s16 speed;
    s16 delay;
    s16 timer;
    u16 savedFlags;
    u16 flagMask;
    u8 archive;
    u8 index;
    u8 choice;
    u8 column;
    u8 row;
    u8 mode;
    u8 f1A;
    u8 margin;
    u16 endX;
    u16 leftX;
    u16 rightX;
    u16 sounds[4];
    u8 dirty;
    u8 f2B;
    Text text;
    u32 tiles[0x3c0];
} TextState;

typedef struct {
    u8 stage;
    u8 room;
    u8 unk_02[3];
    u8 f5;
    u8 f6;
} Config;

typedef struct {
    u8 unk_00[0x74];
    u16 h74;
} Flags;

typedef struct {
    u16 held;
    u16 pressed;
} Keys;

typedef struct {
    u8 unk_00[2];
    u8 active;
    u8 unk_03[5];
    u16 f8;
} Touch;

extern TextState data_0213e394;
extern Config data_0213ad98;
extern Flags data_0213daa8;
extern Keys data_0213ad3c;
extern Touch data_0213ae4c;

u16 func_0209215c(u8);
s32 func_020922a4(s32);
void func_02092228(void);
void func_020931d8(Text *, u16);
u16 func_02092ec4(Text *);
s32 func_02091fa8(Text *);
u16 func_02093014(Text *);

typedef struct {
    u16 x;
    u16 y;
} TouchPos;

typedef struct {
    s16 x;
    s16 y;
} Scroll;

typedef struct {
    u8 f0;
    u8 f1;
} Main;

extern TouchPos data_0213ae50;
extern Scroll data_027e01bc;
extern Scroll data_027e01fc;
extern Main data_0213b2b4;

void func_020b8324(u16);
void func_020920b4(void);

static inline s32 GetDisplay(void) {
    return (*(volatile u16 *) 0x4000304 & 0x8000) >> 15;
}

static inline u8 GetTop(void) {
    return (data_0213e394.row + 2) * 8 - (GetDisplay() == 0 ? &data_027e01bc : &data_027e01fc)->y;
}

void func_02092348(void) {
    s32 key;
    s32 changed;

    if (data_0213ae4c.active != 0) {
        TouchPos *pos = &data_0213ae50;
        u8 y;
        s32 x;

        y = pos->y - GetTop();
        if ((u8) y <= 0x10) {
            x = pos->x - 0xb8;
            if (x >= 8 && x < 0x22) {
                key = 1;
            } else if (x >= 0x2a && x < 0x40) {
                key = 2;
            } else {
                key = 0;
            }
            if (key != 0) {
                if ((data_0213ad98.f5 & 1) + 1 == key) {
                    key = 3;
                }
            }
        }
    } else {
        switch (data_0213ad3c.pressed & 0x13) {
            case 0x10:
                key = 3;
                break;
            case 2:
                key = 1;
                break;
            case 1:
                key = 2;
                break;
            default:
                key = 0;
                break;
        }
    }
    changed = 0;
    switch (key) {
        case 3:
            data_0213e394.waiting = 0;
            data_0213e394.done    = 1;
            data_0213daa8.h74     = data_0213e394.savedFlags;
            func_020b8324(data_0213e394.sounds[data_0213e394.choice + 1]);
            func_020920b4();
            return;
        case 1:
            changed = func_020922a4(1);
            break;
        case 2:
            changed = func_020922a4(2);
            break;
    }
    data_0213e394.timer += data_0213b2b4.f1 == 0 ? 1 : 2;
    if ((data_0213e394.timer & 0x1f) == 0) {
        data_0213e394.blink ^= 1;
        changed = 1;
    }
    if (changed != 0) {
        func_02092228();
    }
}
