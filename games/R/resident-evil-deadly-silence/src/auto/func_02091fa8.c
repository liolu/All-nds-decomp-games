/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 f0;
    u8 flags;
    u8 f2;
    u8 f3;
    u8 depth;
    u8 f5;
    u16 code;
    u16 param;
    u8 unk_0a[2];
    u16 x;
    u16 y;
    u32 *buffer;
    u8 stackKind[4];
    void *stack[4];
} Text;

typedef struct {
    u8 unk_00[6];
    u8 f6;
    u8 unk_07[7];
    u16 fE;
    u8 unk_10[2];
    u16 f12;
    u8 unk_14[5];
    u8 mode;
    u8 f1A;
    u8 margin;
    u8 unk_1c[6];
    u16 sound;
} TextState;

typedef struct {
    u8 unk_00[5];
    u8 f5;
} Config;

void func_02092ec4(Text *);
void func_020931d8(Text *, u16);

s32 func_02091fa8(Text *text) {
    while (1) {
        u16 code;
        u16 param;

        func_02092ec4(text);
        code  = text->code;
        param = text->param;
        switch (code) {
            case 0:
            case 2:
            case 8:
            case 9:
                return 0;
            case 7:
                return 2;
            case 3:
            case 6:
                break;
            case 4:
                text->f3 = param;
                break;
            case 1:
                return 1;
            case 5:
            case 10:
            case 11:
            case 23:
            default:
                func_020931d8(text, code);
                break;
        }
    }
}
