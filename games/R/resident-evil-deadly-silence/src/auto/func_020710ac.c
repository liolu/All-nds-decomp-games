/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 unk4;
    u8 unk_06[8];
    s16 unkE;
    s16 height;
    u8 unk_12[6];
    s32 scaleX;
    s32 scaleY;
    s16 unk20;
    s16 unk22;
    u8 alpha;
    u8 unk_25;
    u8 unk26;
    u8 unk27;
    u8 unk_28[0x1C];
} Sprite;

typedef struct {
    u8 unk_00[0x44];
    u32 flags;
} System;

typedef struct {
    u8 unk_00[0x11];
    u8 fade;
} GameWork;

void func_01ffc510(Sprite *);
void func_020b8818(Sprite *);
void func_021061d8(void *, s32, s32);
extern System data_0213bdcc;
extern GameWork data_02143cc0;

void func_020710ac(void) {
    Sprite sprite;

    if (data_0213bdcc.flags & 0x10000) {
        if (data_02143cc0.fade <= 0xEF) {
            data_02143cc0.fade += 0x10;
        } else {
            data_02143cc0.fade = 0xFF;
        }
    } else {
        if (data_02143cc0.fade > 0x10) {
            data_02143cc0.fade -= 0x10;
        } else {
            data_02143cc0.fade = 0;
            return;
        }
    }
    func_021061d8(&sprite, 0, sizeof(Sprite));
    sprite.unk4   = 1;
    sprite.unkE   = 0x100;
    sprite.height = 9;
    sprite.unk20  = 0x80;
    sprite.unk22  = 4;
    sprite.scaleX = 0x1000;
    sprite.scaleY = 0x1000;
    sprite.alpha  = (u32) data_02143cc0.fade >> 3;
    sprite.unk26  = 3;
    sprite.unk27  = 0x1E;
    func_020b8818(&sprite);
    func_01ffc510(&sprite);
    sprite.y = 0xC1 - sprite.height;
    func_020b8818(&sprite);
    func_01ffc510(&sprite);
}
