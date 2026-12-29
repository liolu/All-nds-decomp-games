/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xB];
    u8 bB;
    void *pC;
    u8 unk_10[0x20];
    s32 w30;
    s32 w34;
    s32 w38;
    u8 unk_3c[0x18];
    s32 w54;
    u8 unk_58[0x2A];
    u8 b82;
    u8 unk_83[0xD];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x6];
    s16 h9A;
    u8 unk_9c[0xE4];
    s16 h180;
    u8 unk_182[0x4];
    s16 h186;
    u8 unk_188[0x2];
    s16 h18A;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    u8 unk_00[0xA];
    u16 angle;
} Info;
typedef struct {
    u8 unk_00[0x7B0];
    s32 room;
} Work;
extern void (*data_0211c578[])(Ent *);
extern u8 data_02144c04[];
extern Work data_0214bcc0;
extern s32 data_027e0024;
extern s32 data_027e0000;
extern u16 data_0213ad98;
s32 func_0205587c(Ent *);
void func_020a3084(Ent *);
s32 func_01ffabf8(void *, Ent *);
void func_01ffd5dc(void);
s32 func_01ffbe38(void *, s32);
s32 func_0200ea0c(void *, s32, s32);
void func_02075e90(s32 *, s32, s32);

void func_0202b8c8(void) {
    Ent *self = data_027e000c;
    s32 scale;

    if (func_0205587c(self) != 0) {
        data_0211c578[self->b90](self);
        func_020a3084(self);
        self->h180 = func_01ffabf8(data_02144c04, self);
        func_01ffd5dc();
        self->h18A = func_01ffbe38(&self->w30, ((Info *) self->pC)->angle);
        self->h9A  = data_027e0024;
    }
    self->bB = func_0200ea0c(&self->w30, data_0214bcc0.room, self->bB);
    if (self->b90 != 3) {
        if (self->w34 > 0) {
            self->h186 = 0xC8;
            self->w34  = -0x64;
            self->b90  = 1;
            self->b91  = 1;
            self->b92  = 7;
            self->b93  = 0;
        }
        if (self->w34 < -0x7530) {
            self->h186 = 0xC8;
            self->w34  = -0x7148;
            self->b90  = 1;
            self->b91  = 1;
            self->b92  = 0xA;
            self->b93  = 0;
        }
    }
    data_027e0000 = (self->w34 >> 4) + 0x190;
    if (data_027e0000 < 0) {
        data_027e0000 = 0x32;
    }
    scale = (data_027e0000 << 12) / 0x190;
    func_02075e90(&self->w54, scale, scale);
    if (self->h9A < -0x7D0) {
        self->b82 = 0;
    } else {
        self->b82 = 1;
    }
    switch (data_0213ad98) {
        case 0x1201:
        case 0x1206:
            if (self->w30 <= 0x5A00 && self->w38 <= 0x5C00) {
                self->b82 = 0;
            }
            break;
        case 0x101:
        case 0x106:
            if (self->w30 >= 0x1600 && self->w30 <= 0x3600 && self->w38 >= 0x2300 && self->w38 <= 0x3400) {
                self->b82 = 0;
                self->h9A = -0xBB7;
            }
            break;
        case 0x201:
        case 0x206:
            if (self->w30 >= 0xE00 && self->w30 <= 0x7700 && self->w38 >= 0xF00 && self->w38 <= 0x3400) {
                self->b82 = 0;
                self->h9A = -0xBB7;
            }
            break;
    }
}
