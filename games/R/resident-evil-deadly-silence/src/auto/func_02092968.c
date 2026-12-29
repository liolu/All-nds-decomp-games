/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02120228[];
extern u8 data_02120220[];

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
extern u16 data_0213f2e8[][32];

u16 func_0209215c(u8);
s32 func_020922a4(s32);
void func_02092228(void);
void func_020931d8(Text *, u16);
u16 func_02092ec4(Text *);
s32 func_02091fa8(Text *);
u16 func_02093014(Text *);

typedef struct {
    u8 unk_00[0xf];
    u8 fF;
} Game;

extern Game data_02143cc0;

void func_020038b8(void *);
void func_020039b8(s32, s32);
u16 func_02091d4c(void *, u16 *, s32, u32);
void func_01ff9df4(u16 *, s32, s32, s32);

static inline s32 GetVisiblePlane(void) {
    return (*(volatile u32 *) 0x4000000 & 0x1f00) >> 8;
}

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1f00) | (plane << 8);
}

void func_02092968(void) {
    u16 *map;

    if (data_02143cc0.fF == 0) {
        func_020038b8(data_02120228);
        func_020039b8(1, 0x10);
        map = &((u16 *) data_0213f2e8)[data_0213e394.column + data_0213e394.row * 32];
        func_02091d4c(data_02120220, map, 0x40, 0x1000010);
        func_01ff9df4(map, 0x44, 0x1e, 2);
        data_0213e394.dirty = 1;
        data_0213e394.state = 1;
        func_0209215c(0);
        SetVisiblePlane(GetVisiblePlane() | 2);
    }
}
