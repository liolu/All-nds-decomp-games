/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Anim {
    s32 frame;
} Anim;

typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct Entity {
    Model *model;
    u8 unk_04[3];
    s8 unk_07;
    u8 unk_08[0x4C];
    u8 scale[0x2C];
    s16 unk_80;
    u8 unk_82;
    u8 unk_83;
    u8 unk_84;
    u8 unk_85[0x1C];
    u8 unk_A1;
    u8 frame;
    u8 unk_A3;
    u8 unk_a4[0x18];
    u8 mode;
    u8 unk_bd[4];
    s8 unk_C1;
} Entity;

extern Entity *data_027e000c;
extern s8 data_0211f9b4[];
void func_020ad9d4(void);
void func_02075e90(void *a, s32 b, s32 c);
s32 func_02059bcc(Entity *ent, u32 a);
void func_020bb6ec(u32 anim);

void func_020bb594(void) {
    s32 anim;
    u8 frame;

    func_020ad9d4();
    data_027e000c->unk_80 = 0;
    data_027e000c->unk_83 = 0x16;
    data_027e000c->unk_82 = 1;
    data_027e000c->unk_84 = 1;
    func_02075e90(data_027e000c->scale, 0x1999, 0x1999);
    data_027e000c->unk_C1 = data_0211f9b4[1];
    data_027e000c->unk_07 = data_0211f9b4[2];
    data_027e000c->unk_A3 = 0;
    data_027e000c->mode   = 0;
    anim                  = func_02059bcc(data_027e000c, data_027e000c->unk_A1);
    frame                 = data_027e000c->frame;
    func_020bb6ec(anim);
    data_027e000c->frame              = frame;
    data_027e000c->model->anim->frame = frame << 12;
    data_027e000c->unk_A1             = 0xFF;
}
