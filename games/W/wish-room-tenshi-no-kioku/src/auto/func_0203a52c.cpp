#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s16 h;
            s32 i;
            f32 f;
            void *p;
        } u;
    } h;
    void *obj;
};

struct Task {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Var get(s32 id);
};

struct Info {
    u16 kind;
    u16 unk_02;
    u16 group;
    u16 next;
    s32 offset;
    u16 unk_0C;
};

struct Script {
    u8 unk_000[0x4C];
    u8 file[0x160];
};

struct Archive {
    u8 unk_000[0x590];
    u8 *text;
    u8 unk_594[4];
    void *unk_598;
    void *npcs;
    void *groups;
};

struct Archive2 {
    u8 unk_000[0x3C];
    u8 *text;
    u8 unk_40[4];
    void *unk_44;
    void *npcs;
    void *groups;
};

struct Obj {
    u8 unk_000[8];
    s16 step;
    u8 unk_00A[2];
    s16 *place;
    u8 unk_010[2];
    s16 unk_012;
    s16 state;
    u8 unk_016[2];
    s32 next;
    s32 scene;
    s32 unk_020;
    s32 timer;
    u8 unk_028[0xC];
    s16 *unk_034;
    s16 unk_038;
    u8 unk_03A;
    u8 unk_03B[0x19];
    s16 unk_054;
    u8 unk_056[0xA];
    s32 unk_060;
    u8 unk_064[4];
    s16 unk_068;
    u8 unk_06A[0xE];
    void *unk_078;
    void *unk_07C;
    u8 unk_080[4];
    void *unk_084;
    u8 unk_088[4];
    u8 unk_08C;
    u8 unk_08D[3];
    s16 unk_090;
    u8 unk_092[0x2E];
    void *unk_0C0;
    s16 unk_0C4;
    u8 unk_0C6[0xE];
    s32 unk_0D4;
    u8 unk_0D8[0x1C];
    s32 unk_0F4;
    u8 unk_0F8[0x28];
    void *table;
    void *unk_124;
    void *unk_128;
    Script *script;
    void *npcs;
    u8 unk_134[4];
    void *unk_138;
    Info *info;
    u8 *unk_140;
    void *groups;
    u8 unk_148[0x10];
    s16 unk_158;
    u8 unk_15A[2];
    s16 unk_15C;
    s16 unk_15E;
    u8 unk_160[4];
    void *unk_164;
    u8 unk_168[0x11];
    u8 unk_179;
    u8 unk_17A[2];
    void *unk_17C;
    u8 unk_180[0xB4];
    u8 unk_234;
    u8 unk_235;
    u16 ready;
    u8 unk_238;
    u8 unk_239[0x1CB];
    void *unk_404;
    void *unk_408;
    void *unk_40C;
};

extern "C" {
void func_020c33c8(void);
s32 func_02055524(void *);
void func_020555ac(void *, Script *);
s32 func_020555b4(void *, void **, Info **);
s32 func_020555f8(void *, void **, Info **);
s32 func_02055618(void *, void **, Info **);
void func_0209a0c8(...);
void func_0202844c(Script *, u16 *, u16 *, u16 *, u16 *);
void func_0202857c(Script *, u16 *, u16 *, u16 *, u16 *);
void func_020285a8(Script *, s32, u16, s32, s32);
void func_020b3b0c(void *);
void func_02028550(Script *);
u8 *func_0205552c(void *);
void *func_0205553c(void *);
void *func_02055544(void *);
void *func_0205554c(void *);
s32 func_020b5fd4(void *, s32, s32);
s32 func_020286a4(Script *);
void func_02009c54(void *, s16);
s16 *func_02004ed8(s32);
void func_020523d0(void *);
s32 func_020830e0(void *, s32);
s16 func_020970e0(void *);
void func_02097338(void *, s32, s32);
void func_02052368(void *, s32, s32);
void func_0204d8ac(void *, s32, f32, f32);
void func_0204cb5c(void *, s32, f32);
void func_020502d8(void *, s32, s32, s32);
void func_02081ce4(void *, f32, s32, f32, s32);
void func_02081df0(void *, f32, s32, f32, s32);
void func_020297a4(Script *);
s32 func_02097358(void *);
s32 func_020989d0(void *);
s32 func_02098c88(void *, s32, s16);
s32 func_02098bf4(void *);
extern u8 data_020f3460[];
extern u8 data_020fe2d4[];
extern u8 data_020f346c[];
extern Archive data_02100e98;
extern Archive2 data_020fde40;
extern u8 data_02102030[];
extern u8 data_020fe160[];
extern u8 data_020ffd7c[];
extern u8 data_0210bc88[];
extern u8 data_02104738[];
extern u8 data_020f3474[];
extern u8 data_02100d7c[];
extern u8 data_0211020c[];
extern u8 data_02107738[];

s32 func_0203a52c(Obj *self, Task *owner) {
    s32 ok = 0;
    s32 id;

    self->state = 0;
    id          = 0xFFFF;
    if (owner != 0) {
        Var var;

        func_020c33c8();
        var = owner->get(0x15);
        if (var.h.type == 10) {
            self->script = (Script *) var.obj;
        }
        self->unk_0D4 = func_02055524(self->script->file);
        func_020555ac(self->unk_148, self->script);
        if (self->unk_0D4 == 0 || func_020555b4(self->unk_148, &self->unk_138, &self->info) == 0) {
            u16 place;
            u16 unk;
            u16 kind;
            u16 arg;

            func_0209a0c8(data_020f3460);
            func_0202844c(self->script, &place, &unk, &kind, &arg);
            if (kind == 1) {
                ok            = func_020555f8(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 2;
            } else if (kind == 0x10) {
                ok = func_02055618(self->unk_148, &self->unk_138, &self->info);
                if (ok == 0) {
                    u16 oldKind = 0;
                    u16 oldArg  = 0;

                    func_0202857c(self->script, &place, &unk, &oldKind, &oldArg);
                    func_020285a8(self->script, 0x10, oldKind, 0, 0);
                    ok = func_02055618(self->unk_148, &self->unk_138, &self->info);
                }
                self->unk_090 = 1;
            } else if (kind == 0xA || kind == 0xB || kind == 0xC) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0xD || kind == 0xE) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0x14) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0xF) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0x1A) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0x1D) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0x1E) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 3) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0x1F) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0x19) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            } else if (kind == 0x1B) {
                ok            = func_02055618(self->unk_148, &self->unk_138, &self->info);
                self->unk_090 = 1;
            }
            if (ok == 0) {
                self->state = 3;
            } else {
                func_020b3b0c(data_020fe2d4);
            }
            func_0202844c(self->script, &place, &unk, &kind, &arg);
            id = place;
        } else {
            u16 place;
            u16 unk;
            u16 kind;
            u16 arg;

            func_020b3b0c(data_020fe2d4);
            func_0209a0c8(data_020f346c);
            func_0202844c(self->script, &place, &unk, &kind, &arg);
            id            = place;
            arg           = self->info->unk_02;
            ok            = 1;
            self->unk_054 = self->info->group;
            self->unk_090 = 0;
        }
        func_02028550(self->script);
        if (ok != 0) {
            s32 music;

            if (self->unk_090 == 1) {
                self->unk_140 = data_02100e98.text + self->info->offset;
                self->unk_084 = data_02100e98.unk_598;
                self->npcs    = data_02100e98.npcs;
                self->groups  = data_02100e98.groups;
            } else if (self->unk_090 == 2) {
                self->unk_140 = data_020fde40.text + self->info->offset;
                self->unk_084 = data_020fde40.unk_44;
                self->npcs    = data_020fde40.npcs;
                self->groups  = data_020fde40.groups;
            } else {
                self->unk_140 = func_0205552c(self->script->file) + self->info->offset;
                self->unk_084 = func_0205553c(self->script->file);
                self->npcs    = func_02055544(self->script->file);
                self->groups  = func_0205554c(self->script->file);
            }
            music = func_020b5fd4(data_02102030, id, 0);
            if (music > 0 && (self->info->kind == 0 || self->info->kind == 3) && func_020286a4(self->script) == 0 &&
                self->info->unk_0C != 0) {
                func_02009c54(data_020fe160, music);
            }
        }
        if (self->state != 3) {
            var = owner->get(0xB);
            if (var.h.type == 10) {
                self->table = var.obj;
            }
            var = owner->get(0xC);
            if (var.h.type == 10) {
                self->unk_124 = var.obj;
            }
            var = owner->get(0xD);
            if (var.h.type == 10) {
                self->unk_128 = var.obj;
            }
            var = owner->get(0xF);
            if (var.h.type == 10) {
                self->place = (s16 *) var.obj;
            }
            var = owner->get(0x26);
            if (var.h.type == 7) {
                self->unk_078 = var.h.u.p;
            }
            var = owner->get(0x28);
            if (var.h.type == 7) {
                self->unk_07C = var.h.u.p;
            }
            var = owner->get(0x6D);
            if (var.h.type == 7) {
                self->unk_164 = var.h.u.p;
            }
            var = owner->get(0x6E);
            if (var.h.type == 7) {
                self->unk_0C0 = var.h.u.p;
            }
            self->unk_17C = 0;
            var           = owner->get(0x5D);
            if (var.h.type == 10) {
                self->unk_17C = var.obj;
            }
            self->unk_404 = 0;
            var           = owner->get(0x79);
            if (var.h.type == 10) {
                self->unk_404 = var.obj;
            } else {
                self->unk_404 = 0;
            }
            self->unk_408 = 0;
            var           = owner->get(0x46);
            if (var.h.type == 10) {
                self->unk_408 = var.obj;
            } else {
                self->unk_408 = 0;
            }
            var = owner->get(0x7A);
            if (var.h.type == 7) {
                self->unk_40C = var.h.u.p;
            }
            var = owner->get(0x7E);
            if (var.h.type == 7) {
                self->unk_034 = (s16 *) var.h.u.p;
            }
        }
        self->next = func_020286a4(self->script);
    }
    self->unk_0F4 = -1;
    self->timer   = 0;
    self->unk_020 = 0;
    self->unk_08C = 0;
    self->step    = 0;
    if (self->place != 0) {
        if (id != 0xFFFF && id != 0xFFFE && id != 0xFFFD) {
            self->place[0] = id;
            self->place[1] = 1;
        }
    } else {
        self->place   = func_02004ed8(4);
        self->unk_179 = 1;
        if (id != 0xFFFF && id != 0xFFFE && id != 0xFFFD) {
            self->place[0] = id;
            self->place[1] = 1;
        }
    }
    if (self->info != 0 && self->info->kind != 0x1B) {
        func_020523d0(data_020ffd7c);
    }
    self->unk_012 = -1;
    self->unk_060 = func_020830e0(data_0210bc88, 0) < -10 ? 1 : 0;
    self->unk_068 = -1;
    self->unk_158 = -1;
    self->unk_15C = func_020970e0(data_02104738);
    self->unk_15E = func_020970e0(data_02104738);
    func_02097338(data_02104738, 0, 1);
    func_02097338(data_02104738, 1, 0);
    func_0209a0c8(data_020f3474, self->unk_15C);
    if (data_02100d7c[0x11A] != 0) {
        if (self->info != 0 && (self->info->kind == 0xA || self->info->kind == 0xB || self->info->kind == 0xC ||
                                self->info->kind == 0xD || self->info->kind == 0xE)) {
            func_02052368(data_020ffd7c, 0, 0);
            func_02052368(data_020ffd7c, 1, 0);
        } else {
            func_02052368(data_020ffd7c, 0, 1);
            func_02052368(data_020ffd7c, 1, 1);
        }
        func_0204d8ac(data_020ffd7c, 0, 1.0f, 0.5f);
        func_0204d8ac(data_020ffd7c, 1, 1.0f, 0.5f);
        func_0204cb5c(data_020ffd7c, 0, 1.0f);
        func_0204cb5c(data_020ffd7c, 1, 1.0f);
    }
    if (ok != 0) {
        if (self->info->kind != 0x1E) {
            if (self->info->next != 0) {
                func_020502d8(data_020ffd7c, 0, 0, 5);
                func_020502d8(data_020ffd7c, 1, 0, 5);
            }
        } else {
            func_02081ce4(data_0210bc88, 0.0f, 0xA, -16.0f, 1);
            func_02081df0(data_0210bc88, 0.0f, 0xA, -6.0f, 1);
        }
        if (self->unk_090 != 2) {
            func_020297a4(self->script);
        }
    }
    self->unk_0C4 = func_02097358(data_02104738) != 0 ? 0x26 : 0x25;
    self->unk_234 = 0;
    self->ready   = 0;
    self->unk_238 = 0;
    self->unk_038 = func_020989d0(data_0211020c) == 1 ? 1 : 0;
    self->unk_03A = 1;
    if (self->unk_090 == 0) {
        Info *info = self->info;

        if (info != 0) {
            if (func_02098c88(data_0211020c, func_020970e0(data_02104738), info->group) != 0 ||
                func_02098bf4(data_0211020c) != 0) {
                data_02107738[0x84] = 1;
            }
        }
    }
    if (func_02097358(data_02104738) != 0 && self->unk_034 != 0) {
        u16 kind = (s16) (*self->unk_034 - 0xA);

        if (kind <= 4) {
            self->timer = 0x1E;
        }
    }
    return 1;
}
}
