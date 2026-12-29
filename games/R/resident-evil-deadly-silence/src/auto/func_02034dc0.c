/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    void *p0;
    u8 unk_04[0x4];
    u8 b8;
    u8 unk_09[0x2B];
    s32 w34;
    u8 unk_38[0x5B];
    u8 b93;
    s16 h94;
    u8 unk_96[0x2];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    s16 hA8;
} Ent;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;
extern u8 data_027e009c[];
extern Vec4 data_027e0054;
extern Vec4 data_027e0090;
void func_020182f0(s32, s32, s32, void *, Vec4 *, s32);
void func_020182bc(Ent *, s32, s32, s32, void *, Vec4 *, s32);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0209fbf0(s32);
typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;
typedef struct {
    u8 unk_00[0xF44];
    Model *pF44;
    u8 unk_f48[0x2C];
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
void func_020adad0(s32);
s32 func_020adcf8(s32, s32);
void func_020abd88(s32);
extern u8 data_02144c34[];
extern Vec4 data_027e00b0;
void func_020b8210(s32, s32, void *, s32);

void func_02034dc0(Ent *self) {
    switch (self->b93) {
        case 0:
            data_027e0054 = data_027e0090;
            func_0209fbf0(3);
            func_020182f0(0, 3, 0, data_027e009c, &data_027e0054, 0);
            func_0209fbf0(1);
            func_020182f0(0, 0, 0, 0, &data_027e00b0, 0);
            self->b93 = 1;
            self->hA8 = 1;
        case 1:
            if (func_020adcf8(1, 0x400) != 0) {
                self->bA2                    = 0x10;
                *((Model *) self->p0)->frame = 0x10000;
            }
            if (self->hA8-- == 0) {
                self->b93 = 2;
                self->bA2 = 0;
                self->bA3 = 0;
                self->bA1 = 2;
                self->b98 = 0;
                func_020adad0(0x8072);
                self->hA6 = 0;
                self->b8 |= 6;
                self->h94 = -1;
            }
            break;
        case 2:
            func_020adcf8(0, 0x400);
            if (self->w34 < 0) {
                self->w34 += self->hA6;
                self->hA6 += 10;
            } else {
                self->w34 = 0;
                self->hA6 = 0;
                self->b93 = 3;
                func_020b8210(5, 0x91, data_02144c34, 0);
            }
            break;
        case 3:
            func_020adcf8(0, 0x400);
            self->w34 = 0;
            break;
    }
}
