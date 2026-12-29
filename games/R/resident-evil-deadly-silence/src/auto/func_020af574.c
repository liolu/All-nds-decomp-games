/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u8 unk_20;
    u8 unk_21[0x2B];
    u8 *unk_4c;
} Work;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[4];
    s16 x;
    s16 y;
    u8 unk_0a[2];
} Sprite;

extern Work data_0213b890;

void func_020062ac(u8, void *);
void func_020c00d4(void *);
void func_02106070(u16, void *, s32);

static inline void Clear16(void *dest, s32 size) {
    volatile u16 zero = 0;
    func_02106070(zero, dest, size);
}

void func_020af574(void) {
    Sprite sprite;

    switch (data_0213b890.unk_20) {
        case 1:
        case 2:
            func_020062ac(data_0213b890.unk_4c[0xFCA], data_0213b890.unk_4c + 0xFCC);
            func_020c00d4(data_0213b890.unk_4c + 0xFC4);
            break;
    }
    Clear16(&sprite, 0xC);
    if (data_0213b890.unk_4c[0xDC0] != 0) {
        sprite.x      = data_0213b890.unk_4c[0xDC0] - 8;
        sprite.y      = data_0213b890.unk_4c[0xDC1] - 8;
        sprite.unk_00 = 0x10;
        func_020062ac(1, &sprite);
    }
}
