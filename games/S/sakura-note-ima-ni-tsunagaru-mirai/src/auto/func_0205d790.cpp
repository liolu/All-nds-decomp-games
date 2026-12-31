/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Vec3 { s32 x, y, z; };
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
    virtual s32 getX();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void setPos(s32 x, s32 y);
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void setFrame(s32 a, s32 b);
    virtual void v42();
    virtual void setFlag(s32 a);
    virtual void reset();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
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
    virtual void setVisible(s32 a);
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual s32 ready(s32 a, s32 b);
    virtual void m135();
    virtual void m136();
    virtual void v137();
    virtual s32 getAnim();
    u8 pad4[0x550];
    u16 dir;
    u8 pad556[0x126];
    s32 state;
    u8 pad680[0x50];
    s32 timer;
    u8 pad6d4[4];
    s32 limit;
    u8 pad6dc[0x34];
    s32 saved;
    s32 count;
};
extern "C" {
s32 func_020597ec(Actor *);
void func_020597f4(Actor *, s32);
s32 func_020597c4(Actor *);
s32 func_020596d8(Actor *);
s32 func_02059044(Actor *, s32);
s32 func_0205ca7c(Actor *);
void func_0205ec38(Actor *);
void func_0205ba6c(Actor *, s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32);
s32 func_0205a30c(Actor *);
void func_0205a33c(Actor *, Vec3 *);
void func_0205879c(Actor *, Vec3 *, s32);
void func_0205c800(Actor *, s32);
void func_02058c04(Actor *, s32, s32);
s32 func_020598f0(Actor *, s32);
s32 func_020586fc(Actor *, u8 *);
s32 func_020586e0(Actor *, u8 *);
s32 func_02057e2c(Actor *);
void func_0205c7b4(Actor *, s32);
void func_0205d790(Actor *self) {
    s32 x = 0;
    s32 y = 0;
    switch (self->state) {
    case 1:
        if (self->ready(0xa000, 0x3c)) {
            if (self->getX() >= 0xff000) {
                self->state = 5;
            } else {
                self->saved = func_020597ec(self);
                func_020597f4(self, 2);
                self->state = 3;
            }
        } else {
            self->state = 5;
        }
        self->limit = func_020597c4(self) == 2 ? 4 : 0xe;
        break;
    case 3:
        self->setVisible(0);
        if (func_020596d8(self) != self->getAnim()) {
            self->setFrame(self->getAnim(), 0x1000);
            self->setFlag(1);
            return;
        }
        if (--self->count >= 0) {
            s32 nx;
            s32 ny;
            func_0205ba6c(self, func_02059044(self, self->dir), &nx, &ny, 0, 0x6000, 2, 0xe, 0, 0, 0);
            if (func_0205a30c(self) != 0) {
                Vec3 pos;
                func_0205a33c(self, &pos);
                func_0205879c(self, &pos, 0);
                func_0205c800(self, 0x15);
                return;
            }
            func_02058c04(self, nx, ny);
            return;
        }
        self->timer = 0;
        self->state = 4;
        break;
    case 4: {
        self->setVisible(0);
        s32 speed = self->timer < 3 ? (3 - self->timer) << 12 : 0;
        func_0205ba6c(self, func_02059044(self, self->dir), &x, &y, 0, speed, 2, 0xe, 0, 0, 0);
        if (func_0205a30c(self) != 0) {
            Vec3 pos;
            func_0205a33c(self, &pos);
            func_0205879c(self, &pos, 0);
            func_0205c800(self, 0x15);
            return;
        }
        self->setPos(x, y);
        if (++self->timer < 4) {
            return;
        }
        if (func_020598f0(self, 1) != 0) {
            if (func_020586fc(self, (u8 *) self + 0x30) != 1) {
                return;
            }
            if (func_020586e0(self, (u8 *) self + 0x30) < 2) {
                return;
            }
        }
        self->timer = 0;
        self->state = 5;
        break;
    }
    case 5:
        self->setVisible(1);
        self->timer++;
        if (func_02057e2c(self) > 0x1000 && self->timer <= self->limit) {
            return;
        }
        if ((func_02057e2c(self) >> 12) <= 0) {
            self->m136();
            return;
        }
        self->m135();
        if (func_0205ca7c(self) == 4) {
            self->setFrame(0, 0x1000);
            func_0205c800(self, 0x18);
            return;
        }
        func_0205c7b4(self, 1);
        break;
    case 6:
        func_0205ec38(self);
        func_020597f4(self, self->saved);
        break;
    }
}
}
