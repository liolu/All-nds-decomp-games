/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Camera Camera;

typedef struct Battle {
    u8 unk_00[0x28];
    Camera *camera; // 0x28
} Battle;

typedef struct Game {
    u8 unk_00[0xA60];
    Battle *battle; // 0xA60
} Game;

typedef struct Shape {
    int unk_00[17];
} Shape;

typedef struct Drawable {
    const int *vtable; // 0x00
    u8 unk_04[0x14];
    const int *vtable2; // 0x18
    u8 unk_1C[0x44];
    int unk_60;
    int unk_64;
    int unk_68;
    int unk_6C;
    int unk_70;
    u16 unk_74;
    u16 unk_76;
    u8 unk_78;
    u8 unk_79;
    u8 unk_7A;
    Shape shape;     // 0x7C
    Battle *battle;  // 0xC0
    Camera *camera;  // 0xC4
    int unk_C8;
    int unk_CC;
    int unk_D0;
    int unk_D4;
    int unk_D8;
    int unk_DC;
    int unk_E0;
    int unk_E4;
    int unk_E8;
    int unk_EC;
    int unk_F0;
    int unk_F4;
    u8 unk_F8;
    u8 unk_F9;
    u8 unk_FA;
} Drawable;

extern const int data_020a1560[];
extern const int data_020a15a4[];
extern const int data_ov006_020ee604[];
extern const int data_ov006_020ee648[];
extern Game data_020bcc00;

void func_020583fc(Drawable *self);
void func_02067f38(Shape *shape);

Drawable *func_ov006_020d48cc(Drawable *self) {
    func_020583fc(self);
    self->vtable  = data_020a1560;
    self->vtable2 = data_020a15a4;
    self->unk_60  = 0;
    self->unk_64  = 0;
    self->unk_68  = 0;
    self->unk_6C  = 0;
    self->unk_70  = 0;
    self->unk_74  = 0;
    self->unk_76  = 0;
    self->unk_78  = 0;
    self->unk_79  = 1;
    self->unk_7A  = 1;
    func_02067f38(&self->shape);
    self->vtable  = data_ov006_020ee604;
    self->vtable2 = data_ov006_020ee648;
    self->unk_C8  = 0;
    self->unk_CC  = 0;
    self->unk_D0  = 0;
    self->unk_D4  = 0;
    self->unk_D8  = 0x1000;
    self->unk_DC  = 0x1000;
    self->unk_E0  = 0;
    self->unk_E4  = 0;
    self->unk_E8  = 0;
    self->unk_EC  = 0;
    self->unk_F0  = 0;
    self->unk_F4  = 0;
    self->unk_F8  = 0;
    self->unk_F9  = 0;
    self->unk_FA  = 0;
    self->battle  = data_020bcc00.battle;
    self->camera  = self->battle->camera;
    return self;
}
