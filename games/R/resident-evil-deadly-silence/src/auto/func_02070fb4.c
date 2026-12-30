/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 height;
    u8 pad12[2];
    u16 color;
    s32 scaleX;
    s32 scaleY;
    s16 unk20;
    s16 unk22;
    u8 alpha;
    u8 unk25;
    u8 mode;
    u8 unk27;
    void *data;
    u8 pad2C[0x18];
} Sprite;

typedef struct {
    u8 pad0[0xE80];
    Sprite sprites[2];
    u8 padF08[0xC];
    u8 unkF14[4];
} GameWork;

extern GameWork data_02143cc0;

void func_02070fb4(void) {
    data_02143cc0.sprites[1].color = 0x7FFF;
    data_02143cc0.sprites[1].unk20 = 0;
    data_02143cc0.sprites[1].unk22 = 0;
    data_02143cc0.sprites[1].alpha = 0x1F;
    data_02143cc0.sprites[1].mode  = 5;
    data_02143cc0.sprites[1].unk25 = 0;
    data_02143cc0.sprites[1].data  = data_02143cc0.unkF14;
    data_02143cc0.sprites[1].mode  = 5;
}
