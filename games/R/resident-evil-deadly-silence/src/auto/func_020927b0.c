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

s32 func_02092e9c(Text *);

void func_020927b0(void) {
    s32 step;
    u16 code;
    u16 param;

    step = data_0213e394.step;
    if (data_0213e394.f3 != 0 && (data_0213ae4c.f8 != 0 || (data_0213ad3c.held & 0x50))) {
        step <<= 2;
    }
    data_0213e394.delay -= step;
    while (data_0213e394.delay <= 0) {
        func_02092ec4(&data_0213e394.text);
        code  = data_0213e394.text.code;
        param = data_0213e394.text.param;
        switch (code) {
            case 0:
            case 0xff:
                if (!(data_0213e394.options & 0x200)) {
                    data_0213e394.done = 1;
                } else {
                    data_0213e394.state = 5;
                    data_0213daa8.h74   = data_0213e394.savedFlags;
                    data_0213ad98.f5    = 0x7e;
                }
                return;
            case 7:
                data_0213e394.endX    = data_0213e394.text.x;
                data_0213e394.state   = 4;
                data_0213e394.waiting = 0;
                return;
            case 6:
                data_0213e394.timer = param * 0x18;
                data_0213e394.state = 2;
                if (data_0213e394.timer != 0) {
                    return;
                }
                if (func_02092e9c(&data_0213e394.text) != 2) {
                    return;
                }
                data_0213e394.state = 3;
                data_0213e394.blink = 0;
                return;
            case 2:
                func_0209215c(0);
                return;
            case 3:
                data_0213e394.speed = param;
                break;
            case 4:
                data_0213e394.text.color = param;
                break;
            case 1:
                func_0209215c(1);
                break;
            case 5:
                break;
            default:
                func_020931d8(&data_0213e394.text, code);
                data_0213e394.delay = data_0213e394.speed * 0x18;
                break;
        }
    }
}
