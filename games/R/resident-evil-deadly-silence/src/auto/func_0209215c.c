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

extern u32 data_0213e3e8[];

void func_02091f68(void);
void func_02092e8c(Text *, u32 *, s32, s32);
s32 func_02092e04(Text *, s32);

static inline u16 GetX(s32 base) {
    return data_0213e394.margin + base;
}

u16 func_0209215c(u8 mode) {
    u16 x;
    s32 y;
    s32 margin;

    data_0213e394.mode = mode;
    switch (mode) {
        case 0:
            func_02091f68();
            func_02092e8c(&data_0213e3c0, data_0213e3e8, 0, 0xf0);
            margin = (0xf0 - func_02092e04(&data_0213e3c0, 2)) / 2;
            if (margin <= 0) {
                margin = 0;
            }
            data_0213e394.margin = margin;
            x                    = GetX(0);
            y                    = 0xf0;
            break;
        case 1:
        default:
            x = GetX(0xf0);
            y = 0x1e0;
            break;
        case 2:
            x = 0x1a0;
            y = 0x1e0;
            break;
    }
    func_02092e8c(&data_0213e3c0, data_0213e3e8, x, y);
    return x;
}
