/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 width0;
    s16 height0;
    s16 width;
    s16 height;
    u8 unk_12[2];
    s16 color;
    u8 unk_16[2];
    s32 scaleX;
    s32 scaleY;
    s16 unk20;
    s16 unk22;
    u8 alpha;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    void *texture;
    u8 unk_2c[0x18];
} Sprite;

void func_01ffc510(Sprite *);
void func_020b8818(Sprite *);
void func_021061d8(void *, s32, s32);

typedef struct {
    u8 v[4];
} Limits;

typedef struct {
    u8 unk_00[8];
    u8 type;
    u8 unk_09[0xB];
    u16 level;
    s16 value;
    s16 step;
} Status;

typedef struct {
    u8 unk_00[0x7A9];
    u8 r;
    u8 g;
    u8 b;
} Work;

s32 func_020709dc(s32);
void func_020aec68(u8, u8, u8, u8);
void func_020aec84(void);
extern const Limits data_0212d018;
extern Status data_0213ad98;
extern Work data_0214bcc0;

void func_0207065c(void) {
    Sprite sprite;
    Limits limits = data_0212d018;
    u8 level;
    u8 r;
    u8 g;
    u8 b;
    u8 alpha;
    s32 value;
    s32 step;
    s32 current;

    if (data_0213ad98.value < 0) {
        return;
    }
    if (func_020709dc(0) != 0) {
        data_0213ad98.level = data_0213ad98.value >> 10;
    }
    level = data_0213ad98.level;
    if (level > 0x1F) {
        level = 0x1F;
    }
    switch (data_0213ad98.type) {
        case 0:
        case 2:
            r = level & data_0214bcc0.r;
            g = level & data_0214bcc0.g;
            b = level & data_0214bcc0.b;
            break;
        default:
            r = level & data_0214bcc0.r;
            g = level & data_0214bcc0.g;
            b = level & data_0214bcc0.b;
            break;
    }
    current = data_0213ad98.value;
    step    = data_0213ad98.step;
    value   = 0x7FFF;
    if (value - step < current) {
        data_0213ad98.value = value;
    } else {
        value = current + step;
        if (value < 0) {
            value               = 0;
            data_0213ad98.value = value;
        } else {
            data_0213ad98.value = value;
        }
    }
    if (r == g && g == b) {
        if (r != 0) {
            func_021061d8(&sprite, 0, sizeof(Sprite));
            if (data_0213ad98.type == 2) {
                sprite.color = 0;
            } else {
                sprite.color = 0x7FFF;
            }
            sprite.unk4   = 2;
            sprite.width  = 0x100;
            sprite.height = 0xC0;
            sprite.unk20  = 0x80;
            sprite.unk22  = 0x60;
            sprite.scaleX = 0x1000;
            sprite.scaleY = 0x1000;
            sprite.alpha  = r;
            sprite.unk26  = 3;
            sprite.unk27  = 0x29;
            func_020b8818(&sprite);
            func_01ffc510(&sprite);
        }
    } else {
        alpha = limits.v[data_0213ad98.type];
        if (level <= alpha) {
            alpha = level;
        }
        func_020aec68(r, g, b, alpha);
        func_020aec84();
    }
}
