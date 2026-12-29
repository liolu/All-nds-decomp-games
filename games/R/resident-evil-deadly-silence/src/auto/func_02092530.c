/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02120250[][16];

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

u16 func_0209215c(u8);
s32 func_020922a4(s32);
void func_02092228(void);
void func_020931d8(Text *, u16);
u16 func_02092ec4(Text *);
s32 func_02091fa8(Text *);
u16 func_02093014(Text *);

typedef struct {
    u8 unk_00[3];
    u8 language;
} System;

extern System data_0213ad48;

void func_02092530(void) {
    u8 *text;
    u16 code;

    data_0213e394.endX  = data_0213e394.text.x;
    data_0213e394.leftX = func_0209215c(2);
    text                = data_02120250[data_0213ad48.language];
    while ((code = *text++) != 0) {
        if (code == 1) {
            data_0213e394.rightX = data_0213e394.text.x;
            code                 = 0x120;
        }
        func_020931d8(&data_0213e394.text, code);
    }
    func_020922a4(0);
    func_02092228();
    data_0213e394.waiting = 1;
}
