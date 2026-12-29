/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211e45c[][7][32];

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

u16 func_0209215c(u8);
s32 func_020922a4(s32);
void func_02092228(void);
void func_020931d8(Text *, u16);
u16 func_02092ec4(Text *);
s32 func_02091fa8(Text *);
u16 func_02093014(Text *);

typedef struct {
    u8 unk_00[4];
    u8 f4;
} System;

typedef struct {
    u8 unk_00[0x2b9];
    u8 low : 4;
    u8 high : 4;
} Save;

typedef struct {
    u8 unk_00[0x1fc];
    u32 b0 : 1;
    u32 host : 1;
    u32 mode : 2;
} Net;

extern System data_0213ad48;
extern Save data_0213bdcc;
extern Net data_0213bb18;

void func_021061d8(void *, s32, s32);
void func_02093180(Text *, void *, s32);
void func_020930e8(Text *, s32, s32);

void func_02092c04(u32 id, s32 mask, s32 row, u32 options) {
    u8 archive;
    u8 index;
    u8 stage;

    if (data_0213ad98.f5 & 0x80) {
        return;
    }
    data_0213ad98.f5 = 0x80;
    func_021061d8(&data_0213e394, 0, sizeof(data_0213e394));
    data_0213e394.speed = 2;
    data_0213e394.delay = 0;
    if (options >= 0x8000) {
        data_0213e394.options = options;
        data_0213e394.f7      = options & 0xf;
        data_0213e394.speed   = (options & 0xf0) >> 4;
        if (options & 0x100) {
            data_0213ad98.f5 |= 1;
        }
    }
    data_0213e394.row        = row;
    data_0213e394.column     = 1;
    data_0213e394.savedFlags = data_0213daa8.h74;
    data_0213e394.flagMask   = mask;
    data_0213daa8.h74 &= ~mask;
    if (id >= 0x10000) {
        data_0213e394.f3 = 0;
        func_02093180(&data_0213e394.text, (void *) id, 0);
    } else {
        if (id >= 0x100) {
            archive = id >> 8;
            index   = id;
        } else {
            data_0213e394.f3 = id & 0x80;
            index            = id & 0x3f;
            if (id & 0x40) {
                archive = 0xea;
            } else if (data_0213ad48.f4 == 0) {
                archive = data_0211e45c[data_0213bdcc.high][data_0213ad98.stage][data_0213ad98.room];
            } else {
                stage = data_0213bb18.mode;
                if (stage != 0) {
                    stage += 2;
                } else if (data_0213ad98.room == 0x19) {
                    stage = 5;
                }
                archive = data_0211e45c[0][stage][data_0213ad98.room];
            }
        }
        data_0213e394.archive = archive;
        data_0213e394.index   = index;
        func_020930e8(&data_0213e394.text, archive, index);
    }
}
