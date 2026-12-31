/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov000_021d1650 = func_ov000_021d1650 */
/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

typedef struct { s32 x; s32 y; s32 z; } V3;
typedef struct { u16 b0 : 1; u16 b1 : 1; u16 b2 : 1; u16 b3 : 1; u16 b4 : 1; u16 b5 : 1; u16 b6 : 1; u16 b7 : 1; u16 b8 : 1; u16 rest : 7; } F764;
typedef struct { u16 b0 : 1; u16 b1 : 1; u16 b2 : 1; u16 b3 : 4; u16 b7 : 1; u16 b8 : 2; u16 b10 : 1; u16 b11 : 1; u16 b12 : 1; u16 b13 : 1; u16 b14 : 1; u16 b15 : 1; } F7C4;

struct Actor;
struct Actor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28(V3 *);
    virtual void v29();
    virtual void v30();
    virtual void v31(s32 *, s32 *);
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual s32 v51(Actor *);
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual s32 v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127(s32);
    u8 pad4[0x1a4];
    V3 pos;
    V3 prev;
    u8 pad1c0[0x60];
    s32 unk220;
    u8 pad224[0x2a8];
    s32 unk4cc;
    u8 pad4d0[0x1ac];
    s32 state;
    u8 pad680[0xe4];
    F764 f;
    u8 pad766[0x6];
    u8 sprite[0x14];
    V3 vel;
    u8 pad78c[0x4];
    s32 anim;
    u8 pad794[0x4];
    s32 se;
    u8 pad79c[0x8];
    s32 dir;
    s32 frame;
    u8 pad7ac[0xc];
    u16 angle;
    u16 oldAngle;
    u8 pad7bc[0x8];
    F7C4 g;
    u8 pad7c6[0x6];
    Actor *other;
    V3 goal;
    u8 pad7dc[0x52];
    u16 seFrame;
    u16 seA;
    u16 seB;
    u16 seC;
    u16 seD;
    u8 pad838[0x28];
    u16 startAngle;
    u8 pad862[0x2];
    s32 speed;
    s32 turn;
    s32 turnTime;
    u8 pad870[0x10];
    s32 life;
};

extern "C" {
void func_02058f00(Actor *, s32);
void func_ov000_021d1564(Actor *, s32);
s32 func_0205906c(Actor *, u32);
void func_02059774(Actor *);
void func_0205978c(Actor *);
u16 func_0200978c(s32, s32);
s32 func_0206daac(void *, u32);
u16 func_0206da28(void *, u16, u16, u16);
s32 func_02059340(Actor *, u32);
void func_0205c258(Actor *);
void func_0205c264(Actor *);
void func_0205a3ec(Actor *);
s32 func_020598f0(Actor *, s32);
s32 func_0205791c(Actor *, s32, s32);
s32 func_0205b78c(Actor *, s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0205b6c8(Actor *, s32, s32 *, s32 *, s32);
s32 func_020544dc(void *, s32, s32, s32);
s32 func_0206e8c4(V3, V3, V3, s32, u16, u16);
void func_02058634(Actor *, void *, s32, s32);
void func_0205837c(Actor *, void *, s32, s32, s32);
void func_0205832c(Actor *, void *);
void func_020591d4(Actor *, s32);
s32 func_0202f084(void *, s32);
void func_0202ee88(void *, s32);
extern u8 data_021c1a60[];
extern void *data_021c1500;
extern u8 data_020b0580[];
}

static inline s32 Mul(s32 a, s32 b) { return (s32) (((s64) a * b + 0x800) >> 12); }
static inline u16 Angle(V3 from, V3 to) { return func_0200978c(to.y - from.y, to.x - from.x) - 0x4000; }

extern "C" void func_ov000_021d1650(Actor *self) {
    V3 target;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;
    s32 speed;

    if (self->v51(self->other) == 1) {
        self->other->v28(&target);
    }
    if (self->g.b13) {
        func_02058f00(self, self->unk220 + 0x1000000);
    }
    switch (self->state) {
    case 1:
        func_ov000_021d1564(self, 1);
        self->f.b5 = 0;
        self->frame = 0;
        self->anim = func_0205906c(self, self->startAngle);
        self->angle = self->startAngle;
        self->f.b3 = 0;
        self->state = 3;
        if (self->g.b7) {
            func_02059774(self);
        } else {
            func_0205978c(self);
        }
        if (self->turn) {
            if (self->v51(self->other) == 1) {
                if (self->f.b7) {
                    self->angle = Angle(self->pos, target);
                }
                self->dir = self->angle >= 0x8000 ? -1 : 1;
                self->anim = func_02059340(self, func_0206daac(data_021c1a60, self->angle));
            }
        } else if (self->f.b2) {
            self->angle = Angle(self->goal, self->pos);
            self->anim = func_02059340(self, func_0206daac(data_021c1a60, self->angle));
        } else if (self->g.b14) {
            self->angle = Angle(self->pos, target);
        }
        if (!self->g.b13 && self->g.b10) {
            func_02058f00(self, (self->angle << 12) + 0x8000);
        }
    case 3:
        if (self->g.b2) {
            func_0205c258(self);
        }
        if (self->g.b12) {
            if (self->f.b2 && self->pos.y >= self->goal.y - (self->unk4cc + 0x30000)) {
                func_0205c258(self);
                func_0205a3ec(self);
            } else {
                func_0205c264(self);
            }
            self->angle = 0;
        }
        if (self->life && self->frame >= self->life) {
            self->state = 4;
        }
        if (self->g.b7) {
            if (func_020598f0(self, 1) == 0) {
                self->state = 5;
            }
        }
        self->v31(&x, &y);
        if (x < -0x40000 || x > 0x140000 || y < -0x40000 || y > 0x100000) {
            self->state = 5;
        }
        if (!self->f.b3 && self->frame >= self->seFrame) {
            self->se = func_0205791c(self, self->seA, self->seB);
            self->f.b3 = 1;
        }
        if (self->f.b0 && self->frame < 0x1e) {
            self->pos.x -= self->vel.x;
            self->pos.y -= self->vel.y;
            self->pos.y -= self->vel.z;
        }
        speed = self->speed;
        if (speed > 0) {
            if (self->turn) {
                if (self->v51(self->other) == 1) {
                    self->oldAngle = self->angle;
                    self->angle = func_0206da28(data_021c1a60, self->oldAngle, Angle(self->pos, target), self->turn);
                    if (self->g.b1) {
                        if (func_0205b78c(self, self->angle, &dx, &dy, self->v60(), self->speed, 0, 1, 0, 0, 0, 0)) {
                            self->f.b8 = 1;
                        }
                    } else {
                        func_0205b6c8(self, self->angle, &dx, &dy, self->speed);
                    }
                    self->anim = func_02059340(self, func_0206daac(data_021c1a60, self->angle));
                    if (self->turnTime) {
                        self->turnTime--;
                    } else {
                        self->turn = 0;
                    }
                } else {
                    self->turn = 0;
                    if (self->g.b14) {
                        if (self->g.b1) {
                            if (func_0205b78c(self, self->angle, &dx, &dy, self->v60(), self->speed, 0, 1, 0, 0, 0, 0)) {
                                self->f.b8 = 1;
                            }
                        } else {
                            func_0205b6c8(self, self->angle, &dx, &dy, self->speed);
                        }
                    } else {
                        if (self->g.b1) {
                            if (func_0205b78c(self, self->angle, &dx, &dy, self->v60(), self->speed, 0, 0, 0, 0, 0, 0)) {
                                self->f.b8 = 1;
                            }
                        } else {
                            func_0205b6c8(self, self->angle, &dx, &dy, self->speed);
                        }
                    }
                }
            } else {
                if (self->g.b14) {
                    if (self->g.b1) {
                        if (func_0205b78c(self, self->angle, &dx, &dy, self->v60(), speed, 0, 1, 0, 0, 0, 0)) {
                            self->f.b8 = 1;
                        }
                    } else {
                        func_0205b6c8(self, self->angle, &dx, &dy, speed);
                    }
                } else {
                    if (self->g.b1) {
                        if (func_0205b78c(self, self->angle, &dx, &dy, self->v60(), speed, 0, 0, 0, 0, 0, 0)) {
                            self->f.b8 = 1;
                        }
                    } else {
                        func_0205b6c8(self, self->angle, &dx, &dy, speed);
                    }
                }
                if (self->g.b12) {
                    self->speed += 0x100;
                }
            }
            self->pos.x += dx;
            self->pos.y += dy;
            if (self->g.b1) {
                if (func_020544dc(data_021c1500, self->pos.x, self->pos.y, 0)) {
                    self->f.b8 = 1;
                }
            }
            if (self->f.b0 && self->frame < 0x1e) {
                self->pos.x += self->vel.x;
                self->pos.y += self->vel.y;
                self->pos.y += self->vel.z;
            }
            if (self->f.b2) {
                speed = self->speed;
                if (speed > 0x10000) {
                    if (func_0206e8c4(self->pos, self->prev, self->goal, speed, 0x10, 0x10)) {
                        self->f.b2 = 0;
                        self->state = 5;
                    }
                } else {
                    if (Mul(self->pos.x - self->goal.x, self->pos.x - self->goal.x) + Mul(self->pos.y - self->goal.y, self->pos.y - self->goal.y) <= 0x20000) {
                        self->f.b2 = 0;
                        self->state = 5;
                    }
                }
                if (!self->f.b2) {
                    self->se = func_0205791c(self, self->seC, self->seD);
                }
                if (self->g.b12) {
                    func_02058634(self, self->sprite, 1, 0);
                    func_0205837c(self, self->sprite, self->goal.x, self->goal.y, 0);
                    func_0205832c(self, self->sprite);
                }
            }
        } else {
            func_020591d4(self, self->anim);
        }
        self->frame++;
        break;
    case 4:
        func_0205c264(self);
        self->v44();
        if (self->life) {
            self->v127(0xc);
        } else {
            self->v127(0x16);
        }
        break;
    case 5:
        func_0205c264(self);
        self->v44();
        self->v127(0x16);
        break;
    case 6:
        func_0205c264(self);
        if (self->se == 0) {
            return;
        }
        if (func_0202f084(data_020b0580, self->se) != 1) {
            return;
        }
        func_0202ee88(data_020b0580, self->se);
        self->se = 0;
        break;
    }
}
