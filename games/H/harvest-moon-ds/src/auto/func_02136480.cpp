/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
void func_02004b0c(void *, s32);
void func_0212ea20(void *, s32, s32);
}
struct Spr {
    s32 x, y;
    s32 f8;
    u8 fc, fd, fe, ff;
    u8 anim[0x1c];
    s32 f2c, f30;
    u8 pad34[8];
    s32 f3c;
    u8 pad40[0x10];
    u8 f50;
    u8 pad51[2];
    u8 f53;
    u8 pad54[4];
    u8 f58, f59;
    s16 f5a;
};
struct Obj {
    u8 pad0[0x394];
    u8 f394[0x28];
    s32 f3bc;
    u8 pad3c0[6];
    u8 f3c6;
    u8 pad3c7[0x1d];
    s32 f3e4, f3e8;
    u8 pad3ec[0x3c];
    u8 f428[0x2c];
    u8 f454[0x2a];
    u8 f47e;
    u8 pad47f[0x11a0 - 0x47f];
    Spr spr[32];
    Spr spr2[9];
    u8 pad205c[0x3420 - 0x1d20 - 9 * 0x5c];
    u16 mode;
    s16 f3422;
    s8 sub;
    u8 f3425;
    s16 timer;
};
struct Game {
    u8 pad0[0x8e5c];
    u8 f8e5c;
};
struct V {
    virtual void v0();
    virtual void v1();
};
extern "C" {
extern Game *data_021c8c5c;
extern s32 data_021c8ccc;
extern V *data_021c8c64;
extern u8 data_02194fcc[];
void func_02004b0c(void *, s32);
void func_020b6a50(void *, void *);
void func_020c62fc(s32, s32, s32);
s32 func_020c7660(s32);
void func_020c7aa4(void *, s32);
void *func_020c8b1c(s32);
s32 func_020c9f74(s32);
s32 func_020c9f90(s32, s32);
void func_020ca11c(s32, s32);
void func_0212e9f4(void *, s32);
void func_0212ea20(void *, s32, s32);
void func_0212ea84(void *, s32);
void func_0212eac0(void *);
void func_0212eb34(void *);
void func_0212edb8(s32, void *, s32);
void func_0212eee8(s32, void *, s32);
void func_0212f540(s32, void *, s32, s32);
void func_0212f56c(s32, void *, s32, s32);
s32 func_0212fc60(s32);
void func_021361c4(void *, s32, s32, s32, s32);
void func_021362a0(void *, s32, s32);
void func_02136328(void *, s32, s32, s32, s32);
s32 func_02137b38(void *, s32);
s32 func_02137c10(void *, s32);
void func_02138214(void *);
s32 func_0213e440(void);
s32 func_0213e474(void);
s32 func_0213e6d8(void);
s32 func_0213e70c(void);
}
static inline void next(Obj *self, u16 mode) {
    self->sub   = -1;
    self->timer = 0;
    self->f3425 = 0;
    self->mode  = mode;
}
static inline void upd(Spr *s) {
    func_0212eb34(&s->f3c);
    if (s->f53 == 0) {
        s->f50 = 0;
        func_0212eac0(&s->f3c);
    }
}
extern "C" void func_02136480(Obj *self) {
    u8 i;
    switch (self->mode) {
        case 0:
            if (self->sub == -1) {
                func_020c62fc(1, 1, 0);
                self->sub = 0;
            } else if (self->sub == 0) {
                func_020c7660(0);
            }
            break;
        case 1:
            if (self->sub == -1) {
                func_020c62fc(1, 1, 0);
                self->sub = 0;
            } else if (self->sub == 0) {
                if (func_020c7660(0) != 0) {
                    return;
                }
                self->timer++;
                if (self->timer <= 0x5a) {
                    return;
                }
                func_020c62fc(6, 1, 0);
                self->sub = 1;
            } else if (self->sub == 1) {
                if (func_020c7660(0) != 0) {
                    return;
                }
                *(volatile u16 *) 0x0400100a = (*(volatile u16 *) 0x0400100a & ~3) | 3;
                next(self, 2);
            }
            break;
        case 2:
            if (self->sub == -1) {
                func_020c62fc(1, 1, 0);
                self->sub = 0;
            } else if (self->sub == 0) {
                if (func_020c7660(0) != 0) {
                    return;
                }
                self->timer++;
                if (self->timer <= 0x5a) {
                    return;
                }
                func_020c62fc(6, 1, 0);
                self->sub = 1;
            } else if (self->sub == 1) {
                if (func_020c7660(0) != 0) {
                    return;
                }
                *(volatile u16 *) 0x0400100c = (*(volatile u16 *) 0x0400100c & ~3) | 3;
                next(self, 3);
                func_021361c4(self, 0xc, func_0213e70c(), 4, 0);
                func_021361c4(self, 0xc, func_0213e6d8(), 4, 1);
                func_021362a0(self, 0xe, func_0213e474());
                func_021362a0(self, 0xf, func_0213e440());
                func_02136328(self->f394, 0x10, 0x352, 0, 0);
            }
            break;
        case 3:
            if (self->sub == -1) {
                func_020c62fc(1, 1, 0);
                self->sub = 0;
            } else if (self->sub == 0) {
                if (func_020c7660(0) != 0) {
                    return;
                }
                self->timer++;
                if (self->timer <= 0x5a) {
                    return;
                }
                func_020c62fc(6, 1, 0);
                self->sub = 1;
            } else if (self->sub == 1) {
                if (func_020c7660(0) != 0) {
                    return;
                }
                *(volatile u16 *) 0x0400100e = (*(volatile u16 *) 0x0400100e & ~3) | 3;
                self->sub                    = -1;
                self->timer                  = 0;
                self->f3425                  = 0;
                data_021c8c5c->f8e5c         = 1;
                self->mode                   = 5;
                func_0212ea20(self->f428, (data_021c8c5c->f8e5c - 1) * 2 + 2, 0);
                func_0212ea20(self->f454, (data_021c8c5c->f8e5c - 1) * 2 + 3, 0);
                if (data_021c8ccc == 0) {
                    void *p = func_020c8b1c(8);
                    if (p != 0) {
                        func_020c7aa4(p, data_021c8c5c->f8e5c);
                    }
                }
                if (data_021c8c64 != 0) {
                    data_021c8c64->v1();
                }
                {
                    void *p = func_020c8b1c(0x1c);
                    if (p != 0) {
                        func_020b6a50(p, data_02194fcc);
                    }
                }
            }
            break;
        case 5:
            if (self->sub == -1) {
                func_020c62fc(1, 1, 0);
                self->sub = 0;
                func_0212ea84(self->spr[0].anim, 3);
                func_020ca11c(0x2c, 0);
                *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1f00) | 0x1d00;
            } else if (self->sub == 0) {
                if (func_020c7660(0) != 0) {
                    return;
                }
                self->f3422 = 1;
                self->spr[0].x -= 0xc0;
                if (self->spr[0].x >= 0x8000) {
                    return;
                }
                self->spr[0].x = 0x8000;
                func_0212e9f4(self->spr[0].anim, func_0212fc60(0));
                func_0212ea20(self->spr[0].anim, 2, 0);
                next(self, 6);
                self->spr[1].x  = 0x8000;
                self->spr[1].y  = 0x4000;
                self->spr[2].x  = 0x7000;
                self->spr[2].y  = 0x6000;
                self->spr[3].x  = 0x9000;
                self->spr[3].y  = 0x6000;
                self->spr[4].x  = 0x8000;
                self->spr[4].y  = 0x6000;
                self->spr[5].x  = 0x6000;
                self->spr[5].y  = 0x8000;
                self->spr[6].x  = 0x7000;
                self->spr[6].y  = 0x8000;
                self->spr[7].x  = 0x9000;
                self->spr[7].y  = 0x8000;
                self->spr[8].x  = 0xa000;
                self->spr[8].y  = 0x8000;
                self->spr2[1].x = 0x8000;
                self->spr2[1].y = -0x1000;
                self->spr2[2].x = 0x7000;
                self->spr2[2].y = -0x1000;
                self->spr2[3].x = 0x9000;
                self->spr2[3].y = -0x1000;
                self->spr2[4].x = 0x8000;
                self->spr2[4].y = -0x1000;
                self->spr2[5].x = 0x6000;
                self->spr2[5].y = -0x1000;
                self->spr2[6].x = 0x7000;
                self->spr2[6].y = -0x1000;
                self->spr2[7].x = 0x9000;
                self->spr2[7].y = -0x1000;
                self->spr2[8].x = 0xa000;
                self->spr2[8].y = -0x1000;
            }
            break;
        case 6:
            self->timer++;
            if (self->timer == 0x1e) {
                for (i = 1; i < 9; i++) {
                    func_0212ea20(self->spr[i].anim, 0xe, 0);
                    self->spr[i].fd = 1;
                }
                self->sub = 2;
            } else if (self->timer == 0xb4) {
                next(self, 7);
                for (i = 1; i < 9; i++) {
                    func_0212ea20(self->spr[i].anim, 0, 0);
                }
                func_0212ea20(self->spr[0].anim, 0, 0);
            }
            break;
        case 7:
            if (self->timer == 0) {
                Spr *s;
                {
                    s = &self->spr[0];
                    func_0212ea20(&s->f3c, 2, 0);
                    func_02004b0c(&s->f2c, 1);
                    s->f2c = self->spr[0].x - 0x800;
                    s->f30 = s->y - 0x2800;
                    s->f58 = 1;
                }
                {
                    s = &self->spr[1];
                    func_0212ea20(&s->f3c, 2, 0);
                    func_02004b0c(&s->f2c, 1);
                    s->f2c = self->spr[1].x - 0x800;
                    s->f30 = s->y - 0x2800;
                    s->f58 = 1;
                }
                {
                    s = &self->spr[5];
                    func_0212ea20(&s->f3c, 2, 0);
                    func_02004b0c(&s->f2c, 1);
                    s->f2c = self->spr[5].x - 0x800;
                    s->f30 = s->y - 0x2800;
                    s->f58 = 1;
                }
                {
                    s = &self->spr[8];
                    func_0212ea20(&s->f3c, 2, 0);
                    func_02004b0c(&s->f2c, 1);
                    s->f2c = self->spr[8].x - 0x800;
                    s->f30 = s->y - 0x2800;
                    s->f58 = 1;
                }
            }
            upd(&self->spr[0]);
            upd(&self->spr[1]);
            upd(&self->spr[5]);
            upd(&self->spr[8]);
            self->timer++;
            if (self->timer != 0x3c) {
                return;
            }
            self->spr[0].f3c = 0;
            self->spr[1].f3c = 0;
            self->spr[5].f3c = 0;
            self->spr[8].f3c = 0;
            self->spr[0].f58 = 0;
            self->spr[1].f58 = 0;
            self->spr[5].f58 = 0;
            self->spr[8].f58 = 0;
            next(self, 8);
            self->f3422 = 2;
            func_0212e9f4(self->spr[0].anim, func_0212fc60(2));
            func_0212ea20(self->spr[0].anim, 2, 0);
            for (i = 1; i < 9; i++) {
                func_0212ea20(self->spr[i].anim, 6, 0);
            }
            break;
        case 8:
            for (u8 j = 0; j < 9; j++) {
                self->spr[j].y += 0x200;
                if (self->spr[j].y >= 0xc800 && self->spr2[j].f59 == 0) {
                    Spr *s = &self->spr2[j];
                    s->f59 = 1;
                    if (j == 0) {
                        s->x = 0x8000;
                        s->y = -0x1000;
                        func_0212e9f4(s->anim, func_0212fc60(2));
                        func_0212ea20(s->anim, 2, 0);
                    } else {
                        s->fc = 2;
                        s->fd = 2;
                        func_0212ea20(s->anim, 6, 0);
                    }
                }
            }
            self->f3bc += 0x300;
            if (self->f3bc > -0x500) {
                self->f3c6 |= 1;
            }
            if (self->f3bc <= 0xb800) {
                return;
            }
            self->mode = 9;
            self->f3e4 = -0x600;
            self->f3e8 = 0x32;
            break;
        case 9:
            self->f3bc += self->f3e4;
            self->f3e4 += self->f3e8;
            break;
        case 10:
            self->f47e |= 1;
            for (i = 9; i < 0x19; i++) {
                Spr *s = &self->spr[i];
                s->f59 = 1;
                s->f58 = 0;
                if (i == 0x12) {
                    if (func_02137b38(self, i) == -1) {
                        s->f59 = 0;
                        continue;
                    }
                    func_0212edb8(func_02137b38(self, i), s->anim, 0);
                    func_0212f540(func_02137b38(self, i), s->anim, 0xb, 0);
                    func_0212ea20(s->anim, 0xb, 0);
                    s->f5a = func_020c9f90(0x1c0, 0x240);
                    s->x   = (func_020c9f74(0x100) + 0x100) << 8;
                    s->y   = func_020c9f90(0x96, 0xb4) << 8;
                } else if (i == 0x13) {
                    if (func_02137b38(self, i) == -1) {
                        s->f59 = 0;
                        continue;
                    }
                    func_0212edb8(func_02137b38(self, i), s->anim, 0);
                    func_0212f540(func_02137b38(self, i), s->anim, 7, 0);
                    func_0212ea20(s->anim, 7, 0);
                    s->f5a = func_020c9f90(0x1c0, 0x240);
                    s->x   = (func_020c9f74(0x100) + 0x100) << 8;
                    s->y   = func_020c9f90(0x96, 0xb4) << 8;
                } else if (i == 0x18) {
                    if (func_02137b38(self, i) == -1) {
                        s->f59 = 0;
                        continue;
                    }
                    func_0212edb8(func_02137b38(self, i), s->anim, 0);
                    func_0212f540(func_02137b38(self, i), s->anim, 0xb, 0);
                    func_0212ea20(s->anim, 0xb, 0);
                    s->f5a = func_020c9f90(0x1c0, 0x240);
                    s->x   = (func_020c9f74(0x100) + 0x100) << 8;
                    s->y   = 0xb800;
                    s->fc  = 0;
                    s->fe |= 2;
                } else {
                    if (func_02137c10(self, i) == 0x28) {
                        continue;
                    }
                    func_0212eee8(func_02137c10(self, i), s->anim, 0);
                    func_0212f56c(func_02137c10(self, i), s->anim, 7, 0);
                    func_0212ea20(s->anim, 7, 0);
                    s->f5a = func_020c9f90(0xc0, 0x180);
                    s->x   = (func_020c9f74(0x100) + 0x100) << 8;
                    s->y   = func_020c9f90(0x96, 0xb4) << 8;
                }
                s->f59 = 1;
            }
            self->mode = 0xb;
            break;
        case 11:
            for (u8 k = 9; k < 0x19; k++) {
                Spr *s = &self->spr[k];
                s->f59 = 1;
                self->spr[k].x -= s->f5a;
                if (self->spr[k].x < -0x60) {
                    self->spr[k].x = (func_020c9f74(0x100) + 0x100) << 8;
                    if (k == 0x12 || k == 0x13 || k == 0x18) {
                        s->f5a = func_020c9f90(0x1c0, 0x240);
                    } else {
                        s->f5a = func_020c9f90(0xc0, 0x180);
                    }
                }
            }
            break;
        case 12:
            if (func_020c7660(0) != 0) {
                return;
            }
            func_020c62fc(1, 1, 0);
            *(volatile u16 *) 0x0400100e = (*(volatile u16 *) 0x0400100e & ~3) | 1;
            self->mode                   = 1;
            break;
        case 13:
            if (func_020c7660(0) != 0) {
                return;
            }
            func_02138214(self);
            break;
        case 14:
            if (func_020c7660(0) == 0) {
                self->mode = 0xa;
            }
            break;
    }
}
