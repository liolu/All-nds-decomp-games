/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u16 data_0211bfb4[];
extern const u8 data_0211bfcc[];
extern const u8 data_0211bffc[][6];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    s16 m[10];
    Vec3 pos;
} Matrix;

typedef struct {
    u8 anim;
    u8 playerAnim;
    u8 cryTime;
    u8 fallTime;
} Grab;

typedef struct {
    u16 self;
    u16 player;
} Motion;

typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;

typedef struct {
    u8 grab;
    u8 unk1;
    u8 unk_02[4];
    s16 flags;
    s8 wait;
    u8 unk_09[5];
    u8 unkE;
    u8 unk_0f[0xD];
    u8 unk1C;
    u8 unk_1d;
    s8 unk1E;
    s8 shake;
} Sub;

typedef struct {
    Model *model;
    u8 unk_04[4];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u16 *unkC;
    u8 unk_10[0x20];
    Vec3 pos;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0xE];
    u8 unk54[0x3C];
    u8 st[4];
    s16 life;
    u8 unk96;
    u8 unk97;
    u8 unk98;
    u8 pad99[7];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    u8 padA4[4];
    s16 unkA8;
    u8 padAA[0x42];
    u16 unkEC;
    s16 unkEE;
    u8 padF0[0x8C];
    u8 work[0x20];
} Entity;

typedef struct {
    u8 unk_00[0xF44];
    Entity player;
    u8 pad10E0[0x87A6 - 0x10E0];
    u8 unk87A6;
} Game;

typedef struct {
    u8 unk_00[0x48];
    s32 flags;
} System;

extern const Grab data_0211c048[];
extern const Motion data_0211c058[];
extern const Motion data_0211c068[];
extern const Motion data_0211c08c[];
extern System data_0213bdcc;
extern Game data_02143cc0;
extern Vec3 data_027e003c;
extern Vec4 data_027e0054;
extern Vec3 data_027e007c;
extern Vec4 data_027e0090;
extern Matrix data_027e009c;
extern Mtx33 data_027e0148;
void func_01ff8078(Mtx33 *, Vec3 *, Matrix *);
s32 func_01ffbe38(Vec3 *, s32);
void func_020182bc(Entity *, s32, s32, s32, Matrix *, Vec4 *, s32);
void func_020182f0(s32, s32, s32, Vec3 *, Vec3 *, s32);
void func_0201840c(Entity *);
void func_020184bc(Entity *);
s32 func_02018870(Entity *, s32);
s32 func_020188dc(Entity *, s32, s32, s32);
s32 func_0201893c(Entity *, s32, s32);
void func_020189a4(s32, Entity *);
void func_02018db8(Entity *, s32, s32);
void func_02018e68(Entity *, s32);
s32 func_020554f8(s32);
void func_020555b4(Entity *);
void func_0205584c(s32);
void func_0205597c(s32);
void func_020915f0(void *, s32, s32);
void func_0209fc68(Entity *, s32, Mtx33 *, Vec3 *);
void func_020ad70c(s32);
s32 func_020ad71c(s32, s32);
void func_020ad960(void);
void func_020b3864(Entity *);
s32 func_020d9818(Entity *);
void func_020d9854(Entity *);

void func_0201b224(Entity *self) {
    Matrix mtx;
    s32 kind;
    s32 done;

    switch (self->st[3]) {
        case 0:
            self->unkA2                 = 0;
            self->unkA3                 = 0;
            self->st[3]                 = 1;
            self->unk98                 = 0;
            ((Sub *) self->work)->shake = 0;
            func_0201840c(self);
            func_020189a4(4, self);
            ((Sub *) self->work)->grab = (self->unkA & 2) + func_020d9818(&data_02143cc0.player);
            self->unkA1                = data_0211c048[((Sub *) self->work)->grab].anim;
            func_0205597c(data_0211c058[((Sub *) self->work)->grab].self);
            data_02143cc0.player.unkA8 = data_0211bfb4[((Sub *) self->work)->grab];
            self->unk96                = 1;
            self->unkA2                = 0;
            self->unkA3                = 0;
            func_020d9854(&data_02143cc0.player);
            data_02143cc0.player.unk96 = 1;
            data_02143cc0.player.st[0] = 5;
            data_02143cc0.player.st[1] = 0;
            data_02143cc0.player.st[2] = 0;
            data_02143cc0.player.st[3] = 0;
            func_020ad960();
            data_02143cc0.player.unkA1 = data_0211c048[((Sub *) self->work)->grab].playerAnim;
            func_0205584c(data_0211c058[((Sub *) self->work)->grab].player);
            if (((Sub *) self->work)->grab == 0) {
                data_02143cc0.player.angle = self->angle + 0x800;
                func_02018e68(self, 0x47E);
            } else if (((Sub *) self->work)->grab == 1) {
                data_02143cc0.player.angle = self->angle;
                func_02018e68(self, 0x47E);
            } else if (((Sub *) self->work)->grab == 2) {
                data_02143cc0.player.angle = self->angle + 0x800;
                func_02018e68(self, 0x708);
            } else if (((Sub *) self->work)->grab == 3) {
                data_02143cc0.player.angle = self->angle;
                func_02018e68(self, 0x640);
            }
            ((Sub *) self->work)->unkE |= 8;
        /* fallthrough */
        case 1:
            if (func_020188dc(self, 0, 0x1000, 5) != 0) {
                self->st[3] = 2;
            }
            break;
        case 2:
            self->st[3] = 3;
            self->unkA1++;
            self->unk98 = 7;
            func_0205597c(data_0211c068[((Sub *) self->work)->grab].self);
            self->unkA3                = 0;
            self->unkA2                = 5;
            *self->model->frame        = 5;
            self->unkA8                = 0;
            ((Sub *) self->work)->wait = 0x65;
            if (data_02143cc0.player.unkEE != 0) {
                if (!(data_0213bdcc.flags & 0x20000)) {
                    ((Sub *) self->work)->wait = 0x1E;
                } else {
                    self->unkA2                = 8;
                    *self->model->frame        = 8;
                    ((Sub *) self->work)->wait = 0x28;
                }
            }
            data_02143cc0.player.unkA1++;
            data_02143cc0.player.st[3] = 2;
            data_02143cc0.player.unkA3 = 0;
            func_0205584c(data_0211c068[((Sub *) self->work)->grab].player);
        /* fallthrough */
        case 3:
            func_0201893c(self, 1, 0x200);
            if (self->unkA2 == 1 || self->unkA2 == 0xE) {
                func_020189a4(3, self);
                func_0209fc68(self, 9, &data_027e0148, &data_027e003c);
                func_01ff8078(&data_027e0148, &data_027e003c, &mtx);
                func_020182f0(0, 0, data_02143cc0.player.angle + 0x800, &data_027e007c, &mtx.pos, 0);
                if (func_020ad71c(self->unk9, data_0211bfcc[self->unkA & 0xF]) != 0 && (((Sub *) self->work)->grab & 2)) {
                    func_020ad70c(1);
                }
            }
            if (data_02143cc0.player.life < 0) {
                ((Sub *) self->work)->unk1E = 0x3C;
                func_0209fc68(self, 9, &data_027e0148, &data_027e003c);
                func_01ff8078(&data_027e0148, &data_027e003c, &mtx);
                func_020182f0(0, 0, 0x200, &data_027e007c, &mtx.pos, 0);
                self->st[0] = 1;
                self->st[1] = 1;
                self->st[2] = 5;
                self->st[3] = 0;
                self->st[2] -= ((self->unkA & 2) >> 1) * 5;
                data_02143cc0.player.st[0] = 1;
                data_02143cc0.player.st[2] = 0xC8;
                data_02143cc0.player.unkA8 = 0;
                break;
            }
            ((Sub *) self->work)->wait -= func_020554f8(((Sub *) self->work)->unk1C);
            if (data_02143cc0.unk87A6 != 0) {
                ((Sub *) self->work)->shake = 0xA;
            } else {
                ((Sub *) self->work)->shake--;
                if (((Sub *) self->work)->shake < 0) {
                    ((Sub *) self->work)->shake = 0;
                }
            }
            if (((Sub *) self->work)->wait >= 0) {
                break;
            }
            if (((Sub *) self->work)->grab <= 1 && ((Sub *) self->work)->shake != 0) {
                ((Sub *) self->work)->grab += 4;
                if (self->life >= 0) {
                    self->life = -1;
                    ((Sub *) self->work)->unkE |= 0x10;
                    func_020b3864(self);
                }
            }
            self->st[3] = 4;
        /* fallthrough */
        case 4:
            self->st[3] = 5;
            kind        = 0;
            self->unkA2 = 0;
            self->unkA3 = 0;
            self->unk98 = 0xF;
            if (data_02143cc0.player.unk9 == 1 || data_02143cc0.player.unk9 == 3) {
                kind = 1;
            }
            self->unkA8 = data_0211bffc[kind][((Sub *) self->work)->grab];
            self->unkA1++;
            self->unk96 = 0;
            func_0205597c(data_0211c08c[((Sub *) self->work)->grab].self);
            data_02143cc0.player.unkA1++;
            data_02143cc0.player.st[3] = 4;
            data_02143cc0.player.unkA2 = 0;
            data_02143cc0.player.unkA3 = 0;
            func_0205584c(data_0211c08c[((Sub *) self->work)->grab].player);
            self->unk8 &= ~0xA;
            if (self->unkA & 2) {
                if (kind == 1 || (kind == 0 && ((Sub *) self->work)->grab == 3)) {
                    self->st[3] = 8;
                    goto fall;
                }
                self->st[3] = 6;
                goto cry;
            }
        /* fallthrough */
        case 5:
            done = func_020188dc(self, 0, 0x100, 5);
            if (self->unkA8 != 0) {
                self->unkA8--;
                *self->model->frame = 0;
                self->unkA2         = 0;
            }
            func_01ffbe38(&self->pos, self->unkC[5]);
            if (((Sub *) self->work)->grab >= 4 && func_02018870(self, 2) != 0) {
                func_020189a4(6, self);
                data_027e0054 = data_027e0090;
                func_02018db8(self, 9, 0);
            }
            if (done != 0) {
                self->st[0] = 1;
                self->st[1] = 0;
                self->st[2] = 0;
                self->st[3] = 0;
                self->unk96 = 0;
                self->unk8 &= ~0xA;
                ((Sub *) self->work)->unkE &= ~8;
            }
            break;
        case 6:
        cry:
            if (self->unkA8 != 0) {
                self->unkA8--;
                func_0201893c(self, 0, 0x100);
                *self->model->frame = 0;
            } else if (func_020188dc(self, 0, 0x100, 5) != 0) {
                self->st[3] = 7;
            }
            if (self->unkA2 == data_0211c048[((Sub *) self->work)->grab].cryTime) {
                ((Sub *) self->work)->flags |= 1;
                data_027e0054 = data_027e0090;
                func_0209fc68(self, 9, &data_027e0148, &data_027e003c);
                func_01ff8078(&data_027e0148, &data_027e003c, &mtx);
                func_020182bc(self, 3, 0, 0, &mtx, &data_027e0054, 0);
                data_027e0054.x += 0x1F4;
                func_0209fc68(self, 0, &data_027e0148, &data_027e003c);
                func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
                func_020182bc(self, 4, 0, 0x800, &data_027e009c, &data_027e0054, 0);
                func_020182bc(self, 4, 1, 0x5E8, &data_027e009c, &data_027e0054, 0);
                func_020182bc(self, 4, 2, 0x9F4, &data_027e009c, &data_027e0054, 0);
                func_020182bc(self, 4, 4, 0xB84, &data_027e009c, &data_027e0054, 0);
                func_020182bc(self, 4, 2, 0xDB8, &data_027e009c, &data_027e0054, 0);
                func_020189a4(6, self);
            }
            break;
        case 7:
            func_020555b4(self);
            func_020915f0(self->unk54, 0x384, 0);
            func_020b3864(self);
            self->unkA0 = 0x46;
            self->st[0] = 3;
            self->st[1] = 1;
            self->st[2] = 2;
            self->st[3] = 3;
            self->unk8 |= 0xE;
            if (self->life >= 0) {
                self->life = -1;
            }
            self->unk96 = 1;
            break;
        case 8:
        fall:
            if (self->unkA8 != 0) {
                self->unkA8--;
                func_0201893c(self, 0, 0x100);
                *self->model->frame = 0;
                self->unkA2         = 0;
            } else if (func_020188dc(self, 0, 0x100, 5) != 0) {
                self->st[3] = 9;
            }
            if (self->unkA2 == data_0211c048[((Sub *) self->work)->grab].fallTime) {
                data_027e0054 = data_027e0090;
                func_02018db8(self, 0, 0);
                func_020189a4(7, self);
                ((Sub *) self->work)->flags |= 1;
                func_020184bc(self);
            }
            break;
        case 9:
            func_020555b4(self);
            func_020915f0(self->unk54, 0x384, 0);
            self->unkA0 = 0x46;
            self->st[0] = 3;
            self->st[1] = 1;
            self->st[2] = 2;
            self->st[3] = 3;
            func_020b3864(self);
            self->unk8 |= 0xE;
            if (self->life >= 0) {
                self->life = -1;
            }
            self->unk96 = 1;
            break;
    }
}
