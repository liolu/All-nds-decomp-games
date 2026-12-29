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

extern Text data_0213e3c0;
extern TextState data_0213e394;
extern Config data_0213ad98;

extern void (*data_0211f164[])(void);

s32 func_02093014(Text *);
void func_02092dd4(s32, s32);

void func_020920b4(void) {
    u8 count;
    u8 code;
    u8 param;

    count = func_02093014(&data_0213e3c0);
    if (data_0213ad98.f5 & 1) {
        while (count-- != 0) {
            func_02093014(&data_0213e3c0);
        }
    }
    code  = func_02093014(&data_0213e3c0);
    param = func_02093014(&data_0213e3c0);
    switch (code) {
        case 8:
            func_02092dd4(param, data_0213e394.f12);
            break;
        case 9:
            data_0211f164[param]();
            break;
    }
}
