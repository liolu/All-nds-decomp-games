/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    void *p0;
    u8 unk_04[0x40];
    s16 h44;
    u8 unk_46[0x4D];
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x4];
    s16 hA8;
    u8 unk_aa[0x4];
    u16 uAE;
    u8 unk_b0[0xE9C];
    u8 bF4C;
} Ent;
extern Ent *data_027e000c;
void func_0205590c(Ent *, s32);
s32 func_020755b4(s32, s32);
typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;
typedef struct {
    u8 unk_00[0xF44];
    Model *pF44;
    u8 unk_f48[4];
    u8 bF4C;
    u8 bF4D;
    u8 bF4E;
    u8 bF4F;
    u8 unk_f50[0x24];
    s32 wF74;
    s32 wF78;
    s32 wF7C;
    u8 unk_f80[0x54];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 bFD8;
    u8 bFD9;
    u8 bFDA;
    u8 bFDB;
    u8 bFDC;
    u8 unk_fdd[8];
    u8 bFE5;
    u8 bFE6;
    u8 bFE7;
} Game;
extern Game data_02143cc0;
void func_020adad0(s32);
s32 func_020adcf8(s32, s32);
void func_020abd88(s32);
extern u8 data_02144c34[];
void func_020b8210(s32, s32, void *, s32);
typedef struct {
    u8 unk_00[4];
    u16 count;
} Track;
typedef struct {
    s32 frame;
    s32 w4;
    Track *track;
} Anim;
typedef struct {
    u8 unk_00[0x10];
    Anim *anim;
} Head;
extern u8 data_027e00b0[];
void func_0209fbf0(s32);
s32 func_020ad9a8(void);
s32 func_01ffd2c4(void *, s32);
void func_02033540(void);
void func_020334e4(void);

void func_0203681c(void) {
    Anim *anim;

    switch (data_027e000c->b93) {
        case 0:
            data_027e000c->b93 = 1;
            data_027e000c->hA8 = 0x1E;
            data_027e000c->uAE = 0xD0C;
            data_027e000c->bA2 = 0;
            data_027e000c->bA3 = 0;
            data_027e000c->b98 = 0x1F;
            data_027e000c->bA1 = 8;
            func_0205590c(data_027e000c, 3);
            anim        = ((Head *) data_027e000c->p0)->anim;
            anim->frame = anim->track->count << 12;
        case 1:
            data_027e000c->h44 -= 0x30;
            data_027e000c->h44 += func_01ffd2c4(data_02144c34, 0x10);
            data_027e000c->h44 += 0x30;
            func_020755b4(2, 0x80);
            if (data_027e000c->hA8-- == 0) {
                data_027e000c->b93 = 2;
                data_027e000c->bA2 = 0;
                data_027e000c->bA3 = 0;
                data_027e000c->b98 = 3;
                data_027e000c->bA1 = 0xE;
                func_0205590c(data_027e000c, 4);
                func_0209fbf0(0xF);
                func_020b8210(5, 0x89, data_027e00b0, 0);
                func_020b8210(5, 0x8A, data_027e00b0, 0);
            }
            break;
        case 2:
            if (func_020755b4(0, 0x400) != 0) {
                data_027e000c->b93 = 3;
            }
            if (data_027e000c->bA2 >= 10) {
                func_02033540();
                break;
            }
            func_020334e4();
            if (data_027e000c->bA2 == 8) {
                if (func_020ad9a8() != 0) {
                    func_020b8210(5, 0x8E, data_02144c34, 0);
                } else {
                    func_020b8210(5, 0x8D, data_02144c34, 0);
                }
            }
            break;
        case 3:
            data_027e000c->b93 = 4;
            data_02143cc0.bF4C |= 2;
        case 4:
            if (func_020755b4(0, 0x400) != 0) {
                data_027e000c->b93 = 5;
                data_027e000c->bA2 = 0;
                data_027e000c->b98 = 0;
                func_0205590c(data_027e000c, 5);
            }
            func_02033540();
            break;
        case 5:
            if (func_020755b4(0, 0x400) != 0) {
                data_027e000c->bA2 = 0;
                func_0205590c(data_027e000c, 6);
            }
            func_02033540();
            break;
    }
}
