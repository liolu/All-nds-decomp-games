/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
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
    virtual void Stop();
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
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void SetAnim(u16 anim, s32 speed);
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual s32 IsBusy(s32 h);
    char pad004[0x3d8 - 4];
    u32 state;
    s32 handle;
    s32 wait;
    s32 unk3e4;
    s32 radius;
    s32 ofsX;
    s32 ofsY;
    s32 unk3f4;
    u32 mode;
    s32 limit;
    s32 endTime;
    s32 time;
    s32 step;
    s32 count;
    char pad410[0x430 - 0x410];
    s32 follow;
};

extern "C" {
s32 func_0206c530(Obj *);
s32 func_02059020(s32);
void func_0205881c(s32, s32 *);
void func_0205879c(Obj *, s32 *, s32);
void func_02059054(Obj *, s32);
s32 func_02057fa0(s32);
void func_02057f78(Obj *);
void func_02057f50(Obj *);
s32 func_02058720(Obj *, void *);
s32 func_020596d8(Obj *);
s32 func_020586e0(Obj *, void *);
extern s16 data_0208d014[];
void func_0206c664(Obj *self);
}

static inline s16 SinT(int idx) { return data_0208d014[(idx >> 4) * 2]; }
static inline s16 CosT(int idx) { return data_0208d014[(idx >> 4) * 2 + 1]; }
static inline s32 FxMul(s32 a, s32 b) { return (s32) (((s64) a * b + 0x800) >> 12); }

static inline void Place(Obj *self, s32 *pos) {
    if (func_0206c530(self) != 0) {
        s32 angle = func_02059020(self->handle);
        func_0205881c(self->handle, pos);
        pos[0] += self->ofsX;
        pos[1] += self->ofsY;
        if (self->radius != 0) {
            u16 a = angle + 0x4000;
            s16 c = CosT(a);
            s16 sn = SinT(a);
            pos[0] += FxMul(self->radius, c);
            pos[1] += FxMul(self->radius, sn);
        }
        func_0205879c(self, pos, 0);
        func_02059054(self, angle);
        if (self->follow != 0) {
            if (func_02057fa0(self->handle) != 0) {
                func_02057f78(self);
            } else {
                func_02057f50(self);
            }
        } else {
            func_02057f50(self);
        }
    }
}

void func_0206c664(Obj *self) {
    s32 pos[3];
    switch (self->state) {
    case 1:
        Place(self, pos);
        self->state = 2;
        break;
    case 2:
        Place(self, pos);
        switch (self->mode) {
        case 0:
            if (func_02058720(self, (char *) self + 0x30) != 0) {
                if (--self->count <= 0) {
                    self->state = 4;
                } else {
                    self->SetAnim(func_020596d8(self) + 1, 0x1000);
                }
            }
            break;
        case 1:
            if (func_020586e0(self, (char *) self + 0x30) >= self->limit) {
                self->state = 4;
            }
            break;
        case 2:
            if (self->wait != 0) {
                if (self->IsBusy(self->handle) == 0) {
                    self->state = 4;
                }
            }
            break;
        case 3:
            if (self->time >= self->endTime) {
                self->state = 4;
            }
            break;
        }
        self->time += self->step;
        break;
    case 4:
        self->Stop();
        self->state = 5;
        break;
    case 0:
    case 3:
    case 5:
        break;
    }
}
