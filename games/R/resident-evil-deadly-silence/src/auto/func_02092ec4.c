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

extern Config data_0213ad98;

u16 func_0209215c(u8);
s32 func_020922a4(s32);
void func_02092228(void);
void func_020931d8(Text *, u16);
u16 func_02092ec4(Text *);
s32 func_02091fa8(Text *);
u16 func_02093014(Text *);

s32 func_020930bc(Text *);
u16 func_02075228(u8);
void func_020930e8(Text *, u8, u8);

u16 func_02092ec4(Text *text) {
    u16 code;
    s32 again;
    u16 param;
    u16 item;

    do {
        code  = func_02093014(text);
        param = 0;
        again = 0;
        switch (code) {
            case 0:
                if (func_020930bc(text) != 0) {
                    again = 1;
                }
                break;
            case 3:
            case 4:
            case 6:
            case 8:
            case 9:
                param = func_02093014(text);
                break;
            case 5:
                item = func_02093014(text);
                if (item == 0) {
                    item = data_0213ad98.f6;
                }
                param = func_02075228(item);
                func_020930e8(text, 0xe9, param);
                again = 1;
                break;
            case 1:
            case 2:
            case 7:
            case 0xff:
                break;
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
                param = code - 0x10;
                code  = func_02093014(text);
            default:
                code = code + (param << 8);
                break;
        }
    } while (again != 0);
    text->param = param;
    text->code  = code;
    return code;
}
