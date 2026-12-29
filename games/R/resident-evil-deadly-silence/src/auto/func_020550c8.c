/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Anim {
    s32 frame;
} Anim;
typedef struct Model {
    u8 unk_00[0x10];
    Anim *anim;
} Model;
typedef struct Entity {
    Model *model;
    u16 f4;
    u8 unk_06[4];
    u8 fA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    u8 unk_46[0x4A];
    u8 f90;
    u8 f91;
    u8 f92;
    u8 f93;
    s16 f94;
    u8 unk_96[2];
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
    u8 unk_ae[0x11];
    u8 fBF;
    u8 fC0;
    u8 unk_c1[5];
    s16 fC6;
    u8 unk_c8[0x24];
    u16 fEC;
} Entity;
typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
s32 func_020bb780(u8, s32);
void func_020b3a24(void *, s32);
void func_020bb6ec(s32);
void func_020ac214(s32);
s32 func_01ffd214(Vec3 *, s32);
s32 func_01ffd2c4(Vec3 *, s32);
void func_01ffd504(s32);
void func_020bb670(void);
s32 func_02059b70(u16);
u32 Sqrt(s32);
void func_02053efc(void);
void func_02053f44(void);
void func_02053f80(void);
void func_02053fbc(void);

void func_020550c8(void) {
    s32 n;

    switch (((Entity *) data_027e000c)->f93) {
        case 0:
            ((Entity *) data_027e000c)->fA3 = 0;
            ((Entity *) data_027e000c)->f93 = 1;
            ((Entity *) data_027e000c)->f98 = 7;
            ((Entity *) data_027e000c)->fA6 = 0;
            if (((Entity *) data_027e000c)->fEC & 0x20) {
                ((Entity *) data_027e000c)->f98 = 0;
            }
            ((Entity *) data_027e000c)->fA8 = 1;
        case 1:
            if (((Entity *) data_027e000c)->fEC & 0x80) {
                if (((Entity *) data_027e000c)->fA8-- == 0) {
                    ((Entity *) data_027e000c)->fA8 = 1;
                    break;
                }
            }
            if (func_020bb780((((Entity *) data_027e000c)->fEC & 1) ? 2 : 0, 0x200) != 0) {
                ((Entity *) data_027e000c)->f93 = 2;
            }
            break;
        case 2:
            ((Entity *) data_027e000c)->angle = (((Entity *) data_027e000c)->angle + ((Entity *) data_027e000c)->fC6) & 0xFFF;
            func_020bb670();
            func_020b3a24(data_0213db04, ((Entity *) data_027e000c)->fBF);
            ((Entity *) data_027e000c)->f93 = 3;
            break;
        case 3:
            ((Entity *) data_027e000c)->fC6 = 0;
            if (((Entity *) data_027e000c)->fEC & 0x10) {
                ((Entity *) data_027e000c)->f93 = 0;
                n                               = func_02059b70(((Entity *) data_027e000c)->f4);
                if (n >= 0) {
                    ((Entity *) data_027e000c)->model->anim->frame = n << 12;
                    ((Entity *) data_027e000c)->fA2                = n;
                }
            }
            break;
    }
}
