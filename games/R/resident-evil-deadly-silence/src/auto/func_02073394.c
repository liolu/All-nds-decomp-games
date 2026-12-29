/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

typedef struct Anim {
    s32 frame;
    s32 f4;
    u8 *f8;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct Entity {
    Model *model;
    u16 f4;
    u8 f6;
    u8 unk_07;
    u8 f8;
    u8 unk_09;
    u8 fA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    s16 f3C;
    s16 f3E;
    s16 f40;
    s16 f42;
    s16 angle;
    u8 unk_46[0x4A];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 f96;
    u8 f97;
    u8 f98;
    u8 unk_99[8];
    u8 fA1;
    u8 fA2;
    u8 fA3;
    u8 unk_a4[2];
    s16 fA6;
    s16 fA8;
    u16 fAA;
    u16 fAC;
    u8 unk_ae[0xE];
    u8 fBC;
    u8 unk_bd[2];
    u8 fBF;
    u8 fC0;
    u8 unk_c1;
    s16 fC2;
    s16 fC4;
    s16 fC6;
    u8 unk_c8[0x24];
    u16 fEC;
} Entity;
typedef struct {
    u8 unk_00[0xE94];
    u16 fogColor;
    u8 unk_e96[0xAE];
    Entity player;
} Game;

typedef struct {
    s32 unk0;
    u8 unk_04[0x10];
    u8 level;
    u8 timer;
} Screen;

typedef struct {
    u8 unk_00[0x1C8];
    u8 flags;
} Multi;

void func_01ffa348(Entity *);
void func_02003488(void);
void func_02003d2c(void);
void func_0206fcf8(s32, s32, s32, s32);
s32 func_020726e8(void);
void func_020a018c(s32, s32, s32);
void func_020a02d8(s16 *);
s32 func_020add50(void);
void func_020f4d2c(void);
void func_020f75ac(s32);
extern Game data_02143cc0;
extern Entity *data_027e000c;
extern void (*data_0211da48[])(Screen *);
extern u16 data_0213ad3c[];
extern u8 data_0213ad48[];
extern Multi data_0213bb18;

s32 func_02073394(Screen *screen) {
    Entity *entity;

    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
    func_02003d2c();
    if (screen->level != 0 && ((Obj *) screen)->unk_01 >= 2) {
        screen->timer--;
        if (screen->timer == 0) {
            screen->level--;
            screen->timer          = 3;
            data_02143cc0.fogColor = screen->level | (screen->level << 5) | (screen->level << 10);
        }
    }
    data_0211da48[((Obj *) screen)->unk_01](screen);
    entity        = &data_02143cc0.player;
    data_027e000c = entity;
    if (entity->f8 != 0 && entity->f6 != 0) {
        entity->angle += 8;
        func_01ffa348(entity);
        func_020a018c(entity->x, -entity->y, -entity->z);
        func_020a02d8(&entity->f42);
        func_020f4d2c();
        func_020f75ac(func_020add50() + 0x20);
    }
    func_02003488();
    if ((data_0213ad3c[1] & 0x20) && ((Obj *) screen)->unk_01 != 0) {
        func_0206fcf8(0, 0, 1, 0x200);
        if (data_0213ad48[6] != 0) {
            func_0206fcf8(1, 0, 1, 0x200);
        }
        data_0213bb18.flags |= 0x10;
        if (func_020726e8() != 0) {
            screen->unk0 = 3;
        } else {
            screen->unk0 = 4;
        }
    }
    return 1;
}
