/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7b0];
    void *unk_7b0;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Obj;

typedef struct Vec4 {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct Animation {
    u8 unk_00[0xA];
    u16 radius;
} Animation;

typedef struct Entity {
    void *model;
    u8 unk_04[3];
    u8 unk_07;
    u8 unk_08;
    u8 kind;
    u8 unk_0a;
    u8 unk_0B;
    Animation *anim;
    u8 unk_10[8];
    s32 unk_18;
    u8 unk_1c[0x14];
    Vec4 pos;
    u8 pad_040[2];
    s16 unk_42;
    s16 angle;
    s16 unk_46;
    u8 pad_048[0xC];
    u8 scale[0x2E];
    u8 unk_82;
    u8 pad_083[0xD];
    u8 unk_90;
    u8 unk_91;
    u8 unk_92;
    u8 step;
    s16 unk_94;
    u8 unk_96;
    u8 pad_097;
    u8 unk_98;
    u8 pad_099[7];
    u8 unk_A0;
    u8 unk_A1;
    u8 frame;
    u8 unk_A3;
    u8 pad_0A4[2];
    s16 speed;
    s16 timer;
    u8 pad_0AA[4];
    s16 unk_AE;
    u8 pad_0B0[0xC];
    u8 mode;
    u8 pad_0BD[4];
    u8 unk_C1;
    s16 unk_C2;
    s16 unk_C4;
    u8 pad_0C6[0xA2];
    u8 unk_168;
    u8 pad_169[0x1F];
    void *unk_188;
} Entity;

extern Entity *data_027e000c;
extern u8 data_02143cc0[];
extern u8 data_0213daa8[];
extern u8 data_0214bcc0[];
extern void (*data_02124908[])(void);
void func_020a840c(void);
void func_020b51f0(Entity *ent);
void func_02091118(Entity *ent, u8 a);
u8 func_0200ea0c(Vec4 *pos, void *b, u8 c);

void func_020bc954(void) {
    if ((data_02143cc0[0xF] == 0 && (((Obj *) data_0213daa8)->unk_74 & 2)) || data_027e000c->unk_90 == 0) {
        data_02124908[data_027e000c->unk_90]();
        func_020a840c();
        func_020b51f0(data_027e000c);
        if (data_027e000c->unk_168 != 0) {
            func_02091118(data_027e000c, data_027e000c->unk_C1);
        }
    }
    data_027e000c->unk_18 = 0;
    data_027e000c->unk_0B = func_0200ea0c(&data_027e000c->pos, ((Unk1 *) data_0214bcc0)->unk_7b0, data_027e000c->unk_0B);
}
